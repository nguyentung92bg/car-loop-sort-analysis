/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$CheckInventoryItemAvailabilities
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckInventoryItemAvailabilities (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$CheckInventoryItemAvailabilities
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckInventoryItemAvailabilities
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckInventoryItemAvailabilities_2a42e88
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646e336 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a940);
    FUN_028c25b8(PTR_DAT_0607a948);
    FUN_028c25b8(PTR_DAT_0607a950);
    FUN_028c25b8(PTR_DAT_0607a958);
    FUN_028c25b8(PTR_DAT_0607a960);
    FUN_028c25b8(PTR_DAT_0607a968);
    FUN_028c25b8(PTR_DAT_0607a970);
    FUN_028c25b8(PTR_DAT_0607a978);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646e336 = 1;
  }
  puVar2 = PTR_DAT_0607a950;
  puVar1 = PTR_DAT_0607a940;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  if (((*(long *)(param_1 + 0x38) != 0) &&
      (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x18), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_80,lVar4,*(undefined8 *)PTR_DAT_0607a978);
    uStack_48 = uStack_78;
    uStack_50 = uStack_80;
    lStack_40 = lStack_70;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_50,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((*(char *)(lStack_40 + 0x29) == '\0') && (*(long *)(lStack_40 + 0x20) != 0)) {
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                  (*(long *)(lStack_40 + 0x20),0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)puVar1);
    lVar4 = *(long *)(param_1 + 0x38);
    if (lVar4 != 0) {
      if ((0xff < *(ushort *)(lVar4 + 0x38)) && ((*(ushort *)(lVar4 + 0x38) & 0xff) != 0)) {
        if (*(long *)(lVar4 + 0x18) == 0) goto LAB_02b43070;
        lVar4 = *(long *)(*(long *)(lVar4 + 0x18) + 0x20);
        if (lVar4 != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_68,lVar4,*(undefined8 *)PTR_DAT_0607a970);
          puVar1 = PTR_DAT_0607a958;
          while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_68,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
            if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(long *)(lStack_58 + 0x18) != 0) {
              _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                        (*(long *)(lStack_58 + 0x18),0);
            }
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_68,*(undefined8 *)PTR_DAT_0607a948);
        }
      }
      return;
    }
  }
LAB_02b43070:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

