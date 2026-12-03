/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CacheDefaultBoneLocalPositions
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CacheDefaultBoneLocalPositions (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CacheDefaultBoneLocalPositions
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CacheDefaultBoneLocalPositions
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CacheDefaultBoneLocalPositions_29784f4
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000646dc2a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    bRam000000000646dc2a = 1;
  }
  if (*(char *)(param_4 + 0x1a8) != '\0') {
    return;
  }
  if (*(long *)(param_4 + 0x180) == 0) {
LAB_02a786d4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x180),0);
  *(undefined4 *)(param_4 + 0x1ac) = uVar1;
  *(float *)(param_4 + 0x1b0) = param_2;
  *(float *)(param_4 + 0x1b4) = param_3;
  if (*(long *)(param_4 + 0x188) == 0) goto LAB_02a786d4;
  uVar1 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x188),0);
  *(undefined4 *)(param_4 + 0x1b8) = uVar1;
  *(float *)(param_4 + 0x1bc) = param_2;
  *(float *)(param_4 + 0x1c0) = param_3;
  if (*(long *)(param_4 + 400) == 0) goto LAB_02a786d4;
  uVar1 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 400),0);
  *(undefined4 *)(param_4 + 0x1c4) = uVar1;
  *(float *)(param_4 + 0x1c8) = param_2;
  *(float *)(param_4 + 0x1cc) = param_3;
  if (*(long *)(param_4 + 0x198) == 0) goto LAB_02a786d4;
  fVar2 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x198),0);
  *(float *)(param_4 + 0x1d0) = fVar2;
  *(float *)(param_4 + 0x1d4) = param_2;
  *(float *)(param_4 + 0x1d8) = param_3;
  fVar5 = (fVar2 + (float)*(undefined8 *)(param_4 + 0x1c4)) * 0.5 -
          ((float)*(undefined8 *)(param_4 + 0x1ac) + (float)*(undefined8 *)(param_4 + 0x1b8)) * 0.5;
  fVar6 = (param_2 + (float)((ulong)*(undefined8 *)(param_4 + 0x1c4) >> 0x20)) * 0.5 -
          ((float)((ulong)*(undefined8 *)(param_4 + 0x1ac) >> 0x20) +
          (float)((ulong)*(undefined8 *)(param_4 + 0x1b8) >> 0x20)) * 0.5;
  fVar4 = (param_3 + *(float *)(param_4 + 0x1cc)) * 0.5 -
          (*(float *)(param_4 + 0x1b4) + *(float *)(param_4 + 0x1c0)) * 0.5;
  fVar2 = fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4;
  if (**(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) < fVar2) {
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar2 = SQRT(fVar2);
    if (_UNK_012b5c78 < fVar2) {
      uVar3 = CONCAT44(fVar6 / fVar2,fVar5 / fVar2);
      fVar4 = fVar4 / fVar2;
      goto LAB_02a786b0;
    }
  }
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  uVar3 = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar4 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
LAB_02a786b0:
  *(undefined8 *)(param_4 + 0x1dc) = uVar3;
  *(float *)(param_4 + 0x1e4) = fVar4;
  *(undefined1 *)(param_4 + 0x1a8) = 1;
  return;
}

