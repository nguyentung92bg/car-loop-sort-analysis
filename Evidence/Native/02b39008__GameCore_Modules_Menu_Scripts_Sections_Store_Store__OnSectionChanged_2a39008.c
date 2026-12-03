/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnSectionChanged
void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChanged (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t from, int32_t to, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnSectionChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, int32_t from, int32_t to, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnSectionChanged_2a39008
               (long *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam000000000646e2ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646e2ce = 1;
  }
  puVar2 = PTR_DAT_060778f8;
  puVar1 = PTR_DAT_060771c8;
  iVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (iVar3 == param_3) {
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
          goto LAB_02b3912c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x13);
LAB_02b3912c:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x11) * 0x10 + 0x138);
          goto LAB_02b39188;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x11);
LAB_02b39188:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar7 = *param_1;
    lVar6 = *(long *)puVar1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar6) {
          iVar3 = *piVar9 + 2;
LAB_02b39298:
          puVar4 = (undefined8 *)(lVar7 + (long)iVar3 * 0x10 + 0x138);
          goto LAB_02b392a0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    uVar5 = 2;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
    if (iVar3 != param_2) {
      return;
    }
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x14) * 0x10 + 0x138);
          goto LAB_02b391e8;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x14);
LAB_02b391e8:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x12) * 0x10 + 0x138);
          goto LAB_02b39244;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x12);
LAB_02b39244:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar7 = *param_1;
    lVar6 = *(long *)puVar1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar6) {
          iVar3 = *piVar9 + 3;
          goto LAB_02b39298;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    uVar5 = 3;
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar6,uVar5);
LAB_02b392a0:
                    /* WARNING: Could not recover jumptable at 0x02b392b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(param_1,puVar4[1]);
  return;
}

