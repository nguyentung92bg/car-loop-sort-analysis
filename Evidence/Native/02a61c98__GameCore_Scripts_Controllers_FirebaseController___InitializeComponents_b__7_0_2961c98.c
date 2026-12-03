/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$<InitializeComponents>b__7_0
bool _GameCore_Scripts_Controllers_FirebaseController___InitializeComponents_b__7_0 (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.FirebaseController$$<InitializeComponents>b__7_0
   bool _GameCore_Scripts_Controllers_FirebaseController___InitializeComponents_b__7_0
   (_GameCore_Scripts_Controllers_FirebaseController_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_FirebaseController___InitializeComponents_b__7_0_2961c98(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646db63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_060751d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646db63 = 1;
  }
  puVar1 = PTR_DAT_06073130;
  if (*(char *)(param_1 + 0x21) == '\0') {
    lVar3 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar2 = **(undefined8 **)(lVar3 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar2,0,0);
    if ((uVar4 & 1) != 0) {
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      if (**(long **)(lVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar7 = *(long **)(**(long **)(lVar3 + 0xb8) + 0x178);
      if (plVar7 != (long *)0x0) {
        lVar3 = *plVar7;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060751d0) {
              puVar5 = (undefined8 *)(lVar3 + (long)(*piVar6 + 1) * 0x10 + 0x138);
              goto LAB_02a53c08;
            }
            uVar4 = uVar4 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar4 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060751d0,1);
LAB_02a53c08:
                    /* WARNING: Could not recover jumptable at 0x02a53c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)*puVar5)(plVar7,puVar5[1]);
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

