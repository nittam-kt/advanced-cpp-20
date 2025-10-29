#pragma once

#include <UniDx/UniDx.h>

class Player;


class EnemyState
{
public:
};


class Enemy : public UniDx::Behaviour
{
public:
    enum StateType
    {
        State_Idle,
        State_RunAway,
        State_Dying,
        State_Max,
    };
    explicit Enemy(Player* p) : player(p), stateType(State_Idle) {}

    virtual void OnEnable() override;
    virtual void Update() override;
    virtual void OnCollisionEnter(const UniDx::Collision& collision) override;
    virtual void OnCollisionStay(const UniDx::Collision& collision) override;

private:
    Player* player = nullptr;
    UniDx::Rigidbody* rb = nullptr;
    int stateType;
};

