/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$IsBounceAnimationActive
bool _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__IsBounceAnimationActive (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$IsBounceAnimationActive
   bool _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__IsBounceAnimationActive
   (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__IsBounceAnimationActive_2a11f6c
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  
  puVar1 = PTR_DAT_06079b18;
  if ((bRam000000000646e1ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b18);
    bRam000000000646e1ba = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_02b11ff0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02b11ff0:
  auVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if ((auVar7._0_8_ & 1) != 0) {
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
          goto LAB_02b12050;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b12050:
    auVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (auVar7._0_8_ != 0) {
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
            goto LAB_02b120c0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b120c0:
      lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
      bVar2 = false;
      if (lVar4 != 0) {
        bVar2 = *(char *)(lVar4 + 0xe8) != '\0';
      }
      return bVar2;
    }
  }
  return false;
}

