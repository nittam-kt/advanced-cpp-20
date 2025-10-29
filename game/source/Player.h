#pragma once

#include <UniDx.h>

using namespace UniDx;

class Player : public UniDx::Behaviour
{
public:
    virtual void OnEnable() override;
    virtual void Update() override;
    virtual void OnTriggerEnter(Collider* other) override;
    virtual void OnTriggerStay(Collider* other) override;
    virtual void OnTriggerExit(Collider* other) override;
    virtual void OnCollisionEnter(const Collision& collision) override;
    virtual void OnCollisionStay(const Collision& collision) override;
    virtual void OnCollisionExit(const Collision& collision) override;

private:
    UniDx::Rigidbody* rb = nullptr;
};