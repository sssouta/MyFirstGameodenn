#include "PlayScene.h"
#include "Player.h"

PlayScene::PlayScene(GameObject* parent)
    : GameObject(parent, "PlayScene")
{
}

PlayScene::~PlayScene()
{
}

void PlayScene::Initialize()
{
    // Playerの生成
    Instantiate<Player>(this);
}

void PlayScene::Update()
{
    // ゲームロジックなど
}

void PlayScene::Draw()
{
}

void PlayScene::Release()
{
}
