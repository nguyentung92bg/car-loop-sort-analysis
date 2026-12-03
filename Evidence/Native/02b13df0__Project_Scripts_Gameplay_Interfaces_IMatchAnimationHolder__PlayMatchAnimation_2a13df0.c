/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$PlayMatchAnimation
void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__PlayMatchAnimation (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$PlayMatchAnimation
   void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__PlayMatchAnimation
   (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__PlayMatchAnimation_2a13df0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  float fVar10;
  float fStack_44;
  
  puVar1 = PTR_DAT_06079b40;
                    /* try { // try from 02b13e04 to 02c13e0b has its CatchHandler @ 02b13f18 */
  if ((bRam000000000646e1c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b40);
                    /* try { // try from 02b13e20 to 02c13e2f has its CatchHandler @ 02b13f1c */
    FUN_028c25b8(PTR_DAT_06071e78);
    bRam000000000646e1c6 = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02b13e48 to 02c13e4f has its CatchHandler @ 02b13f0c */
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b13e74 to 02c13e7b has its CatchHandler @ 02b13efc */
        puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02b13e7c;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
                    /* try { // try from 02b13e60 to 02c13e63 has its CatchHandler @ 02b13f04 */
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b13e7c:
  lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar6 == 0) {
LAB_02b13f84:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b13f68 with catch @ 02b13f84
                       catch() { ... } // from try @ 02b13f7c with catch @ 02b13f84 */
    FUN_028c284c();
  }
                    /* try { // try from 02b13e90 to 02c13e9f has its CatchHandler @ 02b13ef4 */
  UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* try { // try from 02b13ea4 to 02c13eaf has its CatchHandler @ 02b13f00 */
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02b13eb0 to 02c13edb has its CatchHandler @ 02b13c60 */
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b13edc to 02c13edf has its CatchHandler @ 02b13f20 */
                    /* try { // try from 02b13ee0 to 02c13ee3 has its CatchHandler @ 02b13f14 */
                    /* try { // try from 02b13ee4 to 02c13ee7 has its CatchHandler @ 02b13f10 */
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 8) * 0x10 + 0x138);
        goto LAB_02b13ee8;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,8);
LAB_02b13ee8:
  puVar2 = PTR_DAT_06071e78;
                    /* try { // try from 02b13ee8 to 02c13eeb has its CatchHandler @ 02b13f08 */
                    /* try { // try from 02b13eec to 02c13eef has its CatchHandler @ 02b13c60 */
                    /* try { // try from 02b13ef0 to 02c13ef3 has its CatchHandler @ 02b13ef8 */
                    /* catch() { ... } // from try @ 02b13e90 with catch @ 02b13ef4
                       try { // try from 02b13ef4 to 02c13f3b has its CatchHandler @ 02b13c60 */
                    /* catch() { ... } // from try @ 02b13ef0 with catch @ 02b13ef8 */
  (*(code *)*puVar5)(param_1,puVar5[1]);
                    /* catch() { ... } // from try @ 02b13e74 with catch @ 02b13efc */
  lVar6 = *param_1;
                    /* catch() { ... } // from try @ 02b13ea4 with catch @ 02b13f00 */
                    /* catch() { ... } // from try @ 02b13e60 with catch @ 02b13f04 */
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* catch() { ... } // from try @ 02b13ee8 with catch @ 02b13f08 */
  if (uVar7 != 0) {
                    /* catch() { ... } // from try @ 02b13e48 with catch @ 02b13f0c */
                    /* catch() { ... } // from try @ 02b13ee4 with catch @ 02b13f10 */
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b13ee0 with catch @ 02b13f14 */
                    /* catch() { ... } // from try @ 02b13e04 with catch @ 02b13f18 */
                    /* catch() { ... } // from try @ 02b13e20 with catch @ 02b13f1c */
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b13f3c to 02c13f3f has its CatchHandler @ 02b13f60 */
                    /* try { // try from 02b13f40 to 02c13f67 has its CatchHandler @ 02b13c60 */
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 9) * 0x10 + 0x138);
        goto LAB_02b13f4c;
      }
                    /* catch() { ... } // from try @ 02b13edc with catch @ 02b13f20 */
      uVar7 = uVar7 - 1;
                    /* catch() { ... } // from try @ 02b13db0 with catch @ 02b13f24 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,9);
LAB_02b13f4c:
  (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02b13f3c with catch @ 02b13f60 */
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar6 == 0) goto LAB_02b13f84;
  if ((bRam000000000646dcbb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0xc,0);
    bRam000000000646dcbb = 1;
  }
  lVar6 = _GameCore_Scripts_Audio_AudioSystem__GetSoundManager_298a0d4(lVar6,0xc);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(lVar6 + 0x38) == '\0') {
    return;
  }
  if ((bRam000000000646dcc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076528);
    FUN_028c25b8(PTR_DAT_06076530);
    FUN_028c25b8(PTR_DAT_06076538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcc9 = 1;
  }
  fStack_44 = 0.0;
  lVar3 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar6,0xc);
  lVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
  if ((lVar4 == 0) ||
     (UnityEngine_AudioSource__set_pitch_582a818(0x3f800000,lVar4,0), puVar1 = PTR_DAT_0606d8f8,
     lVar3 == 0)) goto LAB_02a8ae94;
  if (*(float *)(lVar3 + 0x28) != 0.0) {
    if (*(long *)(lVar6 + 0x40) == 0) goto LAB_02a8ae94;
    uVar7 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                      (*(long *)(lVar6 + 0x40),lVar3,&fStack_44,*(undefined8 *)PTR_DAT_06076530);
    fVar10 = (float)UnityEngine_Time__get_time_5871350(0);
    if (fVar10 < fStack_44 + *(float *)(lVar3 + 0x28)) {
      return;
    }
    lVar4 = *(long *)(lVar6 + 0x40);
    UnityEngine_Time__get_time_5871350(0);
    if (lVar4 == 0) goto LAB_02a8ae94;
    if ((uVar7 & 1) == 0) {
      System_Collections_Generic_Dictionary_object__float___Add_475c1d8
                (lVar4,lVar3,*(undefined8 *)PTR_DAT_06076528);
    }
    else {
      System_Collections_Generic_Dictionary_object__float___set_Item_475c1c4
                (lVar4,lVar3,*(undefined8 *)PTR_DAT_06076538);
    }
  }
  uVar9 = *(undefined8 *)(lVar3 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar9,0,0);
  if ((uVar7 & 1) != 0) {
    lVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
    if (lVar6 == 0) {
LAB_02a8ae94:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_AudioSource__PlayOneShot_582a9b4(0x3f800000,lVar6,*(undefined8 *)(lVar3 + 0x20),0);
  }
  return;
}

