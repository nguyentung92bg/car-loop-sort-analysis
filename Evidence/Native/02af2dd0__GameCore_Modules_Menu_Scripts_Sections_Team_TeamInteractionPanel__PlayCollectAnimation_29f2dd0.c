/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$PlayCollectAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__PlayCollectAnimation (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* reward, UnityEngine_Vector3_o position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$PlayCollectAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__PlayCollectAnimation
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* reward,
   UnityEngine_Vector3_o position, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__PlayCollectAnimation_29f2dd0
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02af2df0 to 02bf322b has its CatchHandler @ 02af2df0
                       catch() { ... } // from try @ 02af2df0 with catch @ 02af2df0
                       catch() { ... } // from try @ 02af32fc with catch @ 02af2df0
                       catch() { ... } // from try @ 02af33ac with catch @ 02af2df0
                       catch() { ... } // from try @ 02af3468 with catch @ 02af2df0 */
  if ((bRam000000000646e09b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e09b = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_4,0,0);
  if (((uVar2 & 1) == 0) &&
     (uVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled_5864d0c(param_4,0), (uVar2 & 1) != 0)) {
    uVar5 = *(undefined8 *)(param_4 + 0x68);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
    if ((uVar2 & 1) == 0) {
      uVar5 = *(undefined8 *)(param_4 + 0x68);
      if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                        (param_4,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_CollectAnimation___ctor_29f4898
                (param_1,param_2,param_3,&uStack_70,uVar5,param_5,uVar4,0);
      uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_CollectAnimation__PlayAsync_29f4aec
                        (&uStack_70,0);
      return uVar5;
    }
  }
  puVar1 = PTR_DAT_06071028;
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem_2ba8c0c(param_5,0);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
}

