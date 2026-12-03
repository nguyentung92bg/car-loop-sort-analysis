/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$StopListening
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__StopListening (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$StopListening
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__StopListening
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__StopListening_28e29f8(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_06071708;
  if ((bRam000000000646d6b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071708);
    bRam000000000646d6b2 = 1;
  }
  lVar3 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_029e2a7c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029e2a7c:
  (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((bRam000000000646d6b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d6b6 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  plVar7 = param_1 + 8;
  if ((*plVar7 != 0) &&
     (uVar5 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(*plVar7,0), (uVar5 & 1) != 0)) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar7,0,0);
  }
  param_1[8] = 0;
  thunk_FUN_028d9024(plVar7,0);
  lVar3 = param_1[6];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (param_1[6] != 0) {
    uVar8 = *(undefined8 *)(param_1[6] + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (param_1[6] != 0) {
      lVar3 = *(long *)(param_1[6] + 0x38);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar3 != 0) {
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        uStack_2c = puVar4[1];
        uStack_28 = puVar4[2];
        uStack_30 = *puVar4;
        if (pcRam0000000006480e10 == (code *)0x0) {
          pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
        }
        (*pcRam0000000006480e10)(lVar3,&uStack_30);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

