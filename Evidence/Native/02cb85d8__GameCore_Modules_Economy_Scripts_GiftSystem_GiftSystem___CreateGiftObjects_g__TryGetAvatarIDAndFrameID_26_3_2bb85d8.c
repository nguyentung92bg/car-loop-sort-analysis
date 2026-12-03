/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__TryGetAvatarIDAndFrameID|26_3
bool _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__TryGetAvatarIDAndFrameID_26_3 (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o** avatarID, System_String_o** frameID, _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__TryGetAvatarIDAndFrameID|26_3
   bool 
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__TryGetAvatarIDAndFrameID_26_3
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, System_String_o**
   avatarID, System_String_o** frameID,
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__TryGetAvatarIDAndFrameID_26_3_2bb85d8
          (long param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_06081908;
  if ((bRam000000000646efed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d5f8);
    FUN_028c25b8(PTR_DAT_0607bc18);
    FUN_028c25b8(PTR_DAT_0607d600);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_0607d5d0);
    FUN_028c25b8(PTR_DAT_06081910);
    FUN_028c25b8(PTR_DAT_06081918);
    FUN_028c25b8(PTR_DAT_06081920);
    FUN_028c25b8(PTR_DAT_06081908);
    bRam000000000646efed = 1;
  }
  uVar3 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  *param_2 = uVar3;
  thunk_FUN_028d9024(param_2,uVar3);
  uVar3 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  *param_3 = uVar3;
  thunk_FUN_028d9024(param_3,uVar3);
  lVar4 = *(long *)puVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x18);
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0607d5f8;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc18);
    System_Func_object__bool____ctor_4a60944(lVar6,uVar7,*(undefined8 *)PTR_DAT_06081910,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  System_Linq_Enumerable__Count_object__31285c4(uVar3,lVar6,*(undefined8 *)puVar1);
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) == 9) {
      plVar5 = *(long **)(param_1 + 0x20);
      if (plVar5 == (long *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
      }
      *param_2 = uVar3;
      thunk_FUN_028d9024(param_2);
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

