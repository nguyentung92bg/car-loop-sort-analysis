/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$TryGetAvatarIDAndFrameID
bool _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__TryGetAvatarIDAndFrameID (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o** avatarID, System_String_o** frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$TryGetAvatarIDAndFrameID
   bool _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__TryGetAvatarIDAndFrameID
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o**
   avatarID, System_String_o** frameID, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_UI_RewardView__TryGetAvatarIDAndFrameID_2aeb0fc
          (long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646e888 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d5f8);
    FUN_028c25b8(PTR_DAT_0607bc18);
    FUN_028c25b8(PTR_DAT_0607d600);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_0607d5d0);
    FUN_028c25b8(PTR_DAT_0607d608);
    FUN_028c25b8(PTR_DAT_0607d610);
    FUN_028c25b8(PTR_DAT_0607d618);
    FUN_028c25b8(PTR_DAT_0607d5e0);
    bRam000000000646e888 = 1;
  }
  uVar3 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  *param_3 = uVar3;
  thunk_FUN_028d9024(param_3,uVar3);
  uVar3 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  *param_4 = uVar3;
  thunk_FUN_028d9024(param_4,uVar3);
  puVar1 = PTR_DAT_0607d5e0;
  if (*(long *)(param_1 + 0x98) != 0) {
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x18);
    lVar4 = *(long *)PTR_DAT_0607d5e0;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_0607d5f8;
    lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar6 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar4 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc18);
      System_Func_object__bool____ctor_4a60944(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607d608,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar5 = lVar6;
      thunk_FUN_028d9024(plVar5,lVar6);
    }
    System_Linq_Enumerable__Count_object__31285c4(uVar3,lVar6,*(undefined8 *)puVar2);
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0x10) == 9) {
        plVar5 = *(long **)(param_2 + 0x20);
        if (plVar5 == (long *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
        }
        *param_3 = uVar3;
        thunk_FUN_028d9024(param_3);
      }
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

