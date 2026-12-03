/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$CheckIfRaceIsStillValid
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckIfRaceIsStillValid (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$CheckIfRaceIsStillValid
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckIfRaceIsStillValid
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__CheckIfRaceIsStillValid_2af9618
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_06075638;
  if ((bRam000000000646e91e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d840);
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e91e = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0x17) * 0x10 + 0x138);
        goto LAB_02bf96ac;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x17);
LAB_02bf96ac:
  uVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (1 < uVar3) {
    return;
  }
  if (param_1 != (long *)0x0) {
    lVar6 = *param_1;
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d840 + 0x130);
    if ((*(byte *)(lVar6 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d840)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_1);
    }
    fVar9 = (float)(**(code **)(lVar6 + 0x2c8))(param_1,*(undefined8 *)(lVar6 + 0x2d0));
    lVar6 = (**(code **)(*param_1 + 0x388))(param_1,*(undefined8 *)(*param_1 + 0x390));
    if (lVar6 != 0) {
      if ((float)*(int *)(lVar6 + 0x38) <= fVar9) {
        return;
      }
      (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
      iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x02bf9778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

