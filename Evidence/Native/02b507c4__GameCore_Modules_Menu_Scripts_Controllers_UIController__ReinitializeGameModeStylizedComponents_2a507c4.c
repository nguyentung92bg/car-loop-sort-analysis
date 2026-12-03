/* IL2CPP: _GameCore.Modules.Menu.Scripts.Controllers.UIController$$ReinitializeGameModeStylizedComponents
void _GameCore_Modules_Menu_Scripts_Controllers_UIController__ReinitializeGameModeStylizedComponents (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Controllers.UIController$$ReinitializeGameModeStylizedComponents
   void 
   _GameCore_Modules_Menu_Scripts_Controllers_UIController__ReinitializeGameModeStylizedComponents
   (_GameCore_Modules_Menu_Scripts_Controllers_UIController_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Controllers_UIController__ReinitializeGameModeStylizedComponents_2a507c4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646e395 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ad70);
    FUN_028c25b8(PTR_DAT_0607ad78);
    FUN_028c25b8(PTR_DAT_0607ad80);
    FUN_028c25b8(PTR_DAT_0607ad88);
    FUN_028c25b8(PTR_DAT_0607ad90);
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_0607ad98);
    bRam000000000646e395 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  _GameCore_Modules_Menu_Scripts_Controllers_UIController__InitializeGameModeStylizedComponents_2a50614
            (param_1);
  puVar4 = PTR_DAT_0607ad90;
  puVar3 = PTR_DAT_0607ad80;
  puVar2 = PTR_DAT_0607ad78;
  puVar1 = PTR_DAT_06071390;
  if ((*(long *)(param_1 + 0x40) == 0) ||
     (lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x50), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_60,lVar5,*(undefined8 *)PTR_DAT_0607ad70);
  do {
    do {
      uVar6 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                        (&uStack_60,*(undefined8 *)puVar3);
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
                  (&uStack_60,*(undefined8 *)puVar2);
        return;
      }
      plVar7 = (long *)thunk_FUN_0287a254(uStack_48,*(undefined8 *)puVar4);
    } while (plVar7 == (long *)0x0);
    lVar5 = *plVar7;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar5 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_02b5090c;
        }
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar6 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,3);
LAB_02b5090c:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
  } while( true );
}

