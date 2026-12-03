/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ApplyInitialLineScales
void _GameCore_Scripts_Controllers_LegoController_Tunnel__ApplyInitialLineScales (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ApplyInitialLineScales
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__ApplyInitialLineScales
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__ApplyInitialLineScales_2980c18
               (long param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646dc6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646dc6c = 1;
  }
  puVar3 = PTR_DAT_0606f198;
  lVar6 = *(long *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x11c) == '\0') {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar4 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
    pfVar2 = (float *)(puVar4 + 1);
    pfVar1 = (float *)(puVar4 + 2);
  }
  else {
    pfVar1 = (float *)(param_1 + 0x128);
    puVar4 = (undefined4 *)(param_1 + 0x120);
    pfVar2 = (float *)(param_1 + 0x124);
  }
  if (lVar6 != 0) {
    fVar10 = *pfVar1;
    fVar9 = *pfVar2;
    UnityEngine_Transform__set_localPosition_5873194(*puVar4,fVar9,fVar10,lVar6,0);
    lVar6 = *(long *)(param_1 + 0x28);
    if (lVar6 != 0) {
      fVar7 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar6,0);
      if (cRam000000000646d651 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d651 = '\x01';
      }
      lVar5 = *(long *)(*(long *)puVar3 + 0xb8);
      fVar8 = (float)(*(int *)(param_1 + 0x24) + -1) * 2.75;
      UnityEngine_Transform__set_localPosition_5873194
                (fVar7 + *(float *)(lVar5 + 0x54) * fVar8,fVar9 + *(float *)(lVar5 + 0x58) * fVar8,
                 fVar10 + *(float *)(lVar5 + 0x5c) * fVar8,lVar6,0);
      puVar3 = PTR_DAT_06076208;
      if ((bRam000000000646dc6d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076208);
        bRam000000000646dc6d = 1;
      }
      lStack_58 = 0;
      uStack_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
      lStack_58 = param_1;
      thunk_FUN_028d9024(&lStack_58,param_1);
      lVar5 = *(long *)puVar3;
      uStack_50 = uStack_50 & 0xffffffffffffff00;
      uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
      lVar6 = *(long *)(lVar5 + 0x38);
      if (lVar6 == 0) {
        FUN_028afdac(lVar5);
        lVar6 = *(long *)(lVar5 + 0x38);
      }
      _GameCore_Scripts_Controllers_LegoController_Tunnel__SetVehicleScaleAsync_d__30__MoveNext_2984484
                (&uStack_70,*(undefined8 *)(lVar6 + 0x10));
      FUN_029d9c44((ulong)&uStack_70 | 8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

