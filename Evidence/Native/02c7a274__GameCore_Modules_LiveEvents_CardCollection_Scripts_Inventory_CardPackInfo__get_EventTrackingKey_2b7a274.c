/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Inventory.CardPackInfo$$get_EventTrackingKey
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_EventTrackingKey (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.Inventory.CardPackInfo$$get_EventTrackingKey
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_EventTrackingKey
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Inventory_CardPackInfo__get_EventTrackingKey_2b7a274
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06072818;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646ed7e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072818);
    FUN_028c25b8(PTR_DAT_06080180);
    bRam000000000646ed7e = 1;
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  uStack_24 = *(undefined4 *)(param_1 + 0x58);
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02c7a3b0:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  puVar1 = PTR_DAT_06080180;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02c7a3b0;
      lVar4 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

