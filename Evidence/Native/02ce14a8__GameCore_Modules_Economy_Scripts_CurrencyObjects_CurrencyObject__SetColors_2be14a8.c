/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetColors
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetColors (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetColors
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetColors
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetColors_2be14a8
               (long param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  puVar8 = PTR_DAT_060711c8;
  if ((bRam000000000646f0e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    bRam000000000646f0e4 = 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d084c4(0x3f800000,uVar12,0);
  plVar11 = *(long **)(param_1 + 0x48);
  if (*param_2 == '\0') {
    pcVar2 = (char *)(param_1 + 0x50);
    param_2 = (char *)(param_1 + 0x54);
    pcVar3 = (char *)(param_1 + 0x58);
    pcVar1 = (char *)(param_1 + 0x5c);
  }
  else {
    pcVar1 = param_2 + 0x10;
    pcVar2 = param_2 + 4;
    pcVar3 = param_2 + 0xc;
    param_2 = param_2 + 8;
  }
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 0x2a8))
              (*(undefined4 *)pcVar2,*(undefined4 *)param_2,*(undefined4 *)pcVar3,
               *(undefined4 *)pcVar1,plVar11,*(undefined8 *)(*plVar11 + 0x2b0));
    if (*param_3 == '\0') {
      pfVar5 = (float *)(param_1 + 0x60);
      pfVar7 = (float *)(param_1 + 100);
      pfVar6 = (float *)(param_1 + 0x68);
      pfVar4 = (float *)(param_1 + 0x6c);
    }
    else {
      pfVar4 = (float *)(param_3 + 0x10);
      pfVar5 = (float *)(param_3 + 4);
      pfVar6 = (float *)(param_3 + 0xc);
      pfVar7 = (float *)(param_3 + 8);
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      fVar14 = *pfVar5;
      fVar16 = *pfVar7;
      fVar18 = *pfVar6;
      fVar20 = *pfVar4;
      lVar10 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                         (*(long *)(param_1 + 0x48),0);
      puVar8 = PTR_DAT_0606fc98;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar15 = fVar16;
      fVar17 = fVar18;
      fVar19 = fVar20;
      if ((bRam000000000646dac0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606fc98);
        FUN_028c25b8(PTR_DAT_06074fb0);
        bRam000000000646dac0 = 1;
      }
      lVar9 = UnityEngine_Component__GetComponent_object__3103db0(lVar10,*(undefined8 *)puVar8);
      puVar8 = PTR_DAT_06074fb0;
      if (lVar9 != 0) {
        fVar13 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar9,0);
        *(float *)(lVar10 + 0x20) = fVar14 * fVar13;
        *(float *)(lVar10 + 0x24) = fVar16 * fVar15;
        *(float *)(lVar10 + 0x28) = fVar18 * fVar17;
        *(float *)(lVar10 + 0x2c) = fVar20 * fVar19;
        plVar11 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                    (lVar10,*(undefined8 *)puVar8);
        if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar11 + 0x2d8))(plVar11,*(undefined8 *)(*plVar11 + 0x2e0));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

