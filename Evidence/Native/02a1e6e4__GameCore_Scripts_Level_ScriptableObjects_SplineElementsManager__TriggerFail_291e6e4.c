/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$TriggerFail
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TriggerFail (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$TriggerFail
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TriggerFail
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TriggerFail_291e6e4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646d901 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d901 = 1;
  }
  lVar4 = *(long *)puVar1;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
  if (lVar4 != 0) {
    (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),1,*(undefined8 *)(lVar4 + 0x28));
  }
  puVar3 = PTR_DAT_06073490;
  puVar2 = PTR_DAT_06073488;
  puVar1 = PTR_DAT_06072248;
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  plStack_40 = plStack_58;
  do {
    uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)puVar3);
    plVar6 = plStack_40;
    if ((uVar5 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)puVar2);
      return;
    }
    if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    (**(code **)(*plStack_40 + 0x728))(plStack_40,*(undefined8 *)(*plStack_40 + 0x730));
    plVar6 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(plVar6,0);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar6;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar4 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
          goto LAB_02a1e988;
        }
        uVar5 = uVar5 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar5 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0x10);
LAB_02a1e988:
    (*(code *)*puVar7)(plVar6,0,puVar7[1]);
  } while( true );
}

