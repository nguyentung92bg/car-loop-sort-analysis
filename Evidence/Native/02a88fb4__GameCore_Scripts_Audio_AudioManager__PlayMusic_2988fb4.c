/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$PlayMusic
void _GameCore_Scripts_Audio_AudioManager__PlayMusic (_GameCore_Scripts_Audio_AudioManager_o* __this, int32_t soundEffectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$PlayMusic
   void _GameCore_Scripts_Audio_AudioManager__PlayMusic (_GameCore_Scripts_Audio_AudioManager_o*
   __this, int32_t soundEffectType, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioManager__PlayMusic_2988fb4(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* try { // try from 02a88fcc to 02b8906f has its CatchHandler @ 02a88fcc
                       catch() { ... } // from try @ 02a88fcc with catch @ 02a88fcc
                       catch() { ... } // from try @ 02a89090 with catch @ 02a88fcc
                       catch() { ... } // from try @ 02a890c8 with catch @ 02a88fcc
                       catch() { ... } // from try @ 02a890f0 with catch @ 02a88fcc
                       catch() { ... } // from try @ 02a89130 with catch @ 02a88fcc */
  if ((bRam000000000646dcb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcb0 = 1;
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    return;
  }
  lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 == 0) goto LAB_02a89170;
  uVar3 = UnityEngine_AudioSource__get_clip_582a8f4(lVar2,0);
  lVar2 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(param_1,param_2);
  if (lVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar3,uVar6,0);
  if ((uVar4 & 1) != 0) {
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
                    /* try { // try from 02a89070 to 02b89077 has its CatchHandler @ 02a890d4 */
    if (lVar2 == 0) goto LAB_02a89170;
    UnityEngine_AudioSource__Stop_582aab0(lVar2,0);
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
                    /* try { // try from 02a89084 to 02b8908f has its CatchHandler @ 02a890d0 */
                    /* try { // try from 02a89090 to 02b890c3 has its CatchHandler @ 02a88fcc */
    lVar5 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(param_1,param_2);
    if ((lVar5 == 0) || (lVar2 == 0)) goto LAB_02a89170;
    UnityEngine_AudioSource__set_clip_582a930(lVar2,*(undefined8 *)(lVar5 + 0x20),0);
  }
  lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
  if (lVar2 != 0) {
    fVar7 = (float)UnityEngine_AudioSource__get_volume_582a754(lVar2,0);
                    /* try { // try from 02a890c4 to 02b890c7 has its CatchHandler @ 02a890cc */
                    /* try { // try from 02a890c8 to 02b890eb has its CatchHandler @ 02a88fcc */
    fVar11 = *(float *)(param_1 + 0x3c);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a890c4 with catch @ 02a890cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a89084 with catch @ 02a890d0
                        */
    if (cRam000000000646d514 == '\0') {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a89070 with catch @ 02a890d4
                        */
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
                    /* try { // try from 02a890ec to 02b890ef has its CatchHandler @ 02a89118 */
                    /* try { // try from 02a890f0 to 02b89127 has its CatchHandler @ 02a88fcc */
    fVar10 = ABS(fVar11);
    fVar8 = ABS(fVar7);
    if (ABS(fVar7) <= fVar10) {
      fVar8 = fVar10;
    }
                    /* catch() { ... } // from try @ 02a890ec with catch @ 02a89118 */
    fVar9 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar10 = fVar8 * _UNK_012b5d20;
    if (fVar8 * _UNK_012b5d20 <= fVar9) {
      fVar10 = fVar9;
    }
                    /* try { // try from 02a89128 to 02b8912f has its CatchHandler @ 02a89144 */
                    /* try { // try from 02a89130 to 02b8913b has its CatchHandler @ 02a88fcc */
    if (fVar10 <= ABS(fVar11 - fVar7)) {
      uVar3 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
                    /* try { // try from 02a8913c to 02b89143 has its CatchHandler @ 02a89144 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a89128 with catch @ 02a89144
                       catch(type#2 @ 00000000) { ... } // from try @ 02a8913c with catch @ 02a89144
                        */
      DG_Tweening_DOTweenModuleAudio__DOFade_28a8490
                (*(undefined4 *)(param_1 + 0x3c),0x3f800000,uVar3,0);
    }
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
    if (lVar2 != 0) {
      if (pcRam000000000647eb08 == (code *)0x0) {
        pcRam000000000647eb08 = (code *)FUN_028c257c(&UNK_0128c915,0);
      }
                    /* WARNING: Could not recover jumptable at 0x0592a9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647eb08)(lVar2,0);
      return;
    }
  }
LAB_02a89170:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

