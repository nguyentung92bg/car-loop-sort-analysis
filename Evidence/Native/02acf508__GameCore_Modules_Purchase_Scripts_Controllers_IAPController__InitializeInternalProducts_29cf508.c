/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$InitializeInternalProducts
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializeInternalProducts (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$InitializeInternalProducts
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializeInternalProducts
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializeInternalProducts_29cf508
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  puVar1 = PTR_DAT_060713f8;
  if ((bRam000000000646df69 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078058);
    FUN_028c25b8(PTR_DAT_06078060);
    FUN_028c25b8(PTR_DAT_06078068);
    FUN_028c25b8(PTR_DAT_06078070);
    FUN_028c25b8(PTR_DAT_06078078);
    FUN_028c25b8(PTR_DAT_06078080);
    FUN_028c25b8(PTR_DAT_06078088);
    FUN_028c25b8(PTR_DAT_06078090);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646df69 = 1;
  }
  puVar6 = PTR_DAT_06078090;
  puVar5 = PTR_DAT_06078070;
  puVar4 = PTR_DAT_06078068;
  puVar3 = PTR_DAT_06078060;
  puVar2 = PTR_DAT_06078058;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  plStack_68 = (long *)0x0;
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x50), lVar8 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_90,lVar8,*(undefined8 *)PTR_DAT_06078088);
    uStack_58 = uStack_88;
    uStack_60 = uStack_90;
    plStack_50 = plStack_80;
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_60,*(undefined8 *)puVar5), (uVar7 & 1) != 0) {
      if (plStack_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_50 + 0x268))(plStack_50,*(undefined8 *)(*plStack_50 + 0x270));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)puVar3);
    lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
    if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x48), lVar8 != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,lVar8,*(undefined8 *)puVar6);
      while( true ) {
        uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_78,*(undefined8 *)puVar4);
        if ((uVar7 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_78,*(undefined8 *)puVar2);
          return;
        }
        if (plStack_68 == (long *)0x0) break;
        (**(code **)(*plStack_68 + 0x268))(plStack_68,*(undefined8 *)(*plStack_68 + 0x270));
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

