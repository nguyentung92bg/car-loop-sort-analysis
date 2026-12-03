/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$ResetDatas
void _GameCore_Scripts_SROptions_SROptions__ResetDatas (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$ResetDatas
   void _GameCore_Scripts_SROptions_SROptions__ResetDatas (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__ResetDatas_2904f54(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646d806 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_060728d0);
    FUN_028c25b8(PTR_DAT_06072938);
    bRam000000000646d806 = 1;
  }
  puVar1 = PTR_DAT_060710f8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteAll_2d029a8(0);
  puVar2 = PTR_DAT_06070ff0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_Levels_LevelSystem__Initialize_291511c(**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar3 = PTR_DAT_06072938;
    puVar1 = PTR_DAT_0606d9b0;
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      auVar11 = _GameCore_Scripts_Loading_SceneLoader__LoadScene_2904838
                          (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_060728d0,0,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar11._0_8_,auVar11._8_8_,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_0606d9b0;
      uVar4 = *(undefined8 *)puVar3;
      uVar7 = 0;
      if ((bRam000000000647f2a0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,0);
        FUN_028c25b8(PTR_DAT_06070f30);
        bRam000000000647f2a0 = 1;
        uVar7 = extraout_x1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
        uVar7 = extraout_x1_00;
      }
      if (cRam000000000646d647 == '\0') {
        FUN_028c25b8(PTR_DAT_0606d9b0,uVar7);
        cRam000000000646d647 = '\x01';
      }
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      plVar10 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06070f30) {
            puVar6 = (undefined8 *)(lVar5 + (long)(*piVar9 + 5) * 0x10 + 0x138);
            goto LAB_05935180;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06070f30,5);
LAB_05935180:
                    /* WARNING: Could not recover jumptable at 0x05935198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar10,3,uVar4,puVar6[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

