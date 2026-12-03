/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$TryGetAvatarID
bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, System_String_o** id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Stage$$TryGetAvatarID
   bool _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID
   (_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* __this, System_String_o** id,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID_2a4fa0c
          (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646e38b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_0607ad18);
    FUN_028c25b8(PTR_DAT_0607ad20);
    bRam000000000646e38b = 1;
  }
  puVar1 = PTR_DAT_0607ad20;
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar4 != 0)) {
    lVar2 = *(long *)PTR_DAT_0607ad20;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
    if (lVar6 == 0) {
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar2 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607ad18,0);
      plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar3 = lVar6;
      thunk_FUN_028d9024(plVar3,lVar6);
    }
    lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar4,lVar6,*(undefined8 *)PTR_DAT_06076620);
    if (lVar4 != 0) {
      _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8(lVar4,0);
      uVar5 = 1;
      uVar7 = extraout_x1;
      goto LAB_02b4fb28;
    }
  }
  uVar5 = 0;
  uVar7 = 0;
LAB_02b4fb28:
  *param_2 = uVar7;
  thunk_FUN_028d9024(param_2);
  return uVar5;
}

