/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$GetClaimableRewardCount
int32_t _GameCore_Modules_Menu_Scripts_Journey_Data__GetClaimableRewardCount (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.Data$$GetClaimableRewardCount
   int32_t _GameCore_Modules_Menu_Scripts_Journey_Data__GetClaimableRewardCount
   (_GameCore_Modules_Menu_Scripts_Journey_Data_o* __this, System_Nullable_int__o score, const
   MethodInfo* method); */

int _GameCore_Modules_Menu_Scripts_Journey_Data__GetClaimableRewardCount_2a422d4
              (long *param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_38;
  
  uStack_38 = param_2;
  if ((bRam000000000646e32d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646e32d = 1;
  }
  puVar1 = PTR_DAT_0606e3c0;
  if ((param_2 & 0xff) == 0) {
    System_Nullable_int____ctor_37d569c
              (&uStack_38,*(undefined4 *)((long)param_1 + 0x2c),*(undefined8 *)PTR_DAT_0606d978);
  }
  uVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607a8e8;
  if (param_1 == (long *)0x0) {
LAB_02b4250c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a8e8) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0xd) * 0x10 + 0x138);
        goto LAB_02b423d4;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607a8e8,0xd);
LAB_02b423d4:
  iVar4 = (*(code *)*puVar6)(param_1,uVar3,puVar6[1]);
  uVar2 = uStack_38;
  lVar8 = *param_1;
  iVar11 = uStack_38._4_4_;
  lVar7 = *(long *)puVar1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02b4243c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,4);
LAB_02b4243c:
  iVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
  iVar4 = iVar4 + (uint)((uVar2 & 0xff) != 0 && iVar5 <= iVar11);
  if (iVar4 < 1) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    iVar5 = 0;
    do {
      lVar8 = *param_1;
      lVar7 = *(long *)puVar1;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
            goto LAB_02b424c0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,5);
LAB_02b424c0:
      lVar7 = (*(code *)*puVar6)(param_1,iVar5,puVar6[1]);
      if (lVar7 == 0) goto LAB_02b4250c;
      iVar5 = iVar5 + 1;
      iVar11 = iVar11 + (*(byte *)(lVar7 + 0x29) ^ 1);
    } while (iVar5 != iVar4);
  }
  return iVar11;
}

