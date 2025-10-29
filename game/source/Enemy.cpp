#include "Enemy.h"
#include "Player.h"

using namespace UniDx;


void Enemy::OnEnable()
{
	stateType = State_Idle;

	rb = GetComponent<Rigidbody>(true);
	assert(rb != nullptr);

	transform->localScale = Vector3(2, 2, 2);
	rb->rotation = Quaternion::CreateFromYawPitchRoll(XM_PI, 0, 0);
}


void Enemy::Update()
{
	assert(player != nullptr);

	Vector3 velocity = rb->linearVelocity;

	RaycastHit hitInfo;
	Vector3 dir = player->transform->position - transform->position;

	bool hit = Physics::getInstance()->Raycast(transform->position, dir, 10, &hitInfo);


	if (hit && hitInfo.collider->name == wstring_view(L"プレイヤー"))
	{
		// プレイヤーが視界に入った
	}

	// 速度更新
	rb->linearVelocity = velocity;
}


void Enemy::OnCollisionEnter(const Collision& collision)
{
	if (collision.collider->name == wstring_view(L"プレイヤー"))
	{
		// プレイヤーが視界に入った
		Debug::Log(collision.collider->name.get());
	}
}


void Enemy::OnCollisionStay(const Collision& collision)
{
}
