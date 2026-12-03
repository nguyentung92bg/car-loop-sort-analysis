/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$GetShownScore
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__GetShownScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$GetShownScore
   int32_t
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__GetShownScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__GetShownScore_2a5c198
              (long param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  double dVar6;
  double dStack_28;
  
  if (*(int *)(param_1 + 0x3c) <= *(int *)(param_1 + 0x38)) {
    return *(int *)(param_1 + 0x3c);
  }
  fVar1 = (float)UnityEngine_Time__get_time_5871350(0);
  fVar2 = (fVar1 - *(float *)(param_1 + 0x40)) / _UNK_012b5e14;
  fVar1 = fVar2;
  if (1.0 < fVar2) {
    fVar1 = 1.0;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  iVar5 = *(int *)(param_1 + 0x3c);
  if (fVar2 < 0.0) {
    fVar1 = 0.0;
  }
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  fVar1 = ((float)iVar5 - (float)iVar3) * fVar1 + (float)iVar3;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar6 = (double)fVar1;
  dVar4 = (double)FUN_05c86cb0(dVar6,&dStack_28);
  if (0.0 <= fVar1) {
    if (dVar4 != 0.5) {
      dStack_28 = (double)(long)(dVar6 + 0.5);
      goto LAB_02b5c2a8;
    }
    dVar4 = 1.0;
  }
  else {
    if (dVar4 != -0.5) {
      dStack_28 = (double)(long)(dVar6 + -0.5);
      goto LAB_02b5c2a8;
    }
    dVar4 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar4;
  }
LAB_02b5c2a8:
  iVar3 = -0x80000000;
  if (dStack_28 != INFINITY) {
    iVar3 = (int)dStack_28;
  }
  return iVar3;
}

