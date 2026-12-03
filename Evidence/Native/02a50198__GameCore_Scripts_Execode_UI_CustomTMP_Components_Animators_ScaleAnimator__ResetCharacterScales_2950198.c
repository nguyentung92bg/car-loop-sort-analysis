/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$ResetCharacterScales
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__ResetCharacterScales (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$ResetCharacterScales
   void 
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__ResetCharacterScales
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__ResetCharacterScales_2950198
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined1 auStack_340 [376];
  ulong auStack_1c8 [47];
  
  if ((bRam000000000646dac6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02a501e4 to 02b501eb has its CatchHandler @ 02a506cc */
    FUN_028c25b8(PTR_DAT_060750a8);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646dac6 = 1;
  }
  puVar2 = PTR_DAT_06070208;
                    /* try { // try from 02a50208 to 02b5022b has its CatchHandler @ 02a508dc */
  lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                    (param_1);
  if (lVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    if (*(long *)(lVar3 + 0x368) != 0) {
      auStack_1c8[0] = 0;
      System_Nullable_int____ctor_37d569c
                (auStack_1c8,*(undefined4 *)(*(long *)(lVar3 + 0x368) + 0x18),
                 *(undefined8 *)PTR_DAT_0606d978);
      uVar7 = auStack_1c8[0];
    }
  }
                    /* try { // try from 02a50248 to 02b50253 has its CatchHandler @ 02a506c4 */
  iVar5 = (int)(uVar7 >> 0x20);
  if ((uVar7 & 0xff) == 0) {
    iVar5 = 1;
  }
                    /* try { // try from 02a5025c to 02b50263 has its CatchHandler @ 02a506c0 */
  if (iVar5 < 2) {
    iVar5 = 1;
  }
  lVar3 = FUN_028c269c(*(undefined8 *)puVar2,iVar5);
  if (param_1 != 0) {
    plVar6 = (long *)(param_1 + 0x58);
    *plVar6 = lVar3;
                    /* try { // try from 02a50278 to 02b5029b has its CatchHandler @ 02a50798 */
    thunk_FUN_028d9024(plVar6,lVar3);
    puVar2 = PTR_DAT_0606f198;
    lVar3 = *plVar6;
    if (lVar3 != 0) {
      lVar8 = 0;
      uVar7 = 0;
      do {
        uVar1 = *(uint *)(lVar3 + 0x18);
        if ((long)(int)uVar1 <= (long)uVar7) {
          lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                            (param_1);
          if (lVar3 == 0) {
            return;
          }
          if (*(long *)(lVar3 + 0x368) == 0) {
            return;
          }
                    /* try { // try from 02a50320 to 02b5032b has its CatchHandler @ 02a506b4 */
          *(undefined1 *)(param_1 + 0x60) = 1;
          lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                            (param_1);
                    /* try { // try from 02a50334 to 02b5033b has its CatchHandler @ 02a506b0 */
          if ((lVar3 != 0) && (*(long *)(lVar3 + 0x368) != 0)) {
            if (*(int *)(*(long *)(lVar3 + 0x368) + 0x18) < 1) {
              return;
            }
            lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                              (param_1);
                    /* try { // try from 02a50350 to 02b50393 has its CatchHandler @ 02a506e4 */
            if ((lVar3 != 0) && (*(long *)(lVar3 + 0x368) != 0)) {
              *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(*(long *)(lVar3 + 0x368) + 0x18);
              lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                                (param_1);
              if ((lVar3 != 0) && (*(long *)(lVar3 + 0x368) != 0)) {
                uVar10 = FUN_028c269c(*(undefined8 *)PTR_DAT_060750a8,
                                      *(undefined4 *)(*(long *)(lVar3 + 0x368) + 0x18));
                *(undefined8 *)(param_1 + 0x50) = uVar10;
                thunk_FUN_028d9024();
                lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                                  (param_1);
                if (((lVar3 != 0) && (*(long *)(lVar3 + 0x368) != 0)) &&
                   (lVar3 = *(long *)(*(long *)(lVar3 + 0x368) + 0x38), lVar3 != 0)) {
                  uVar1 = *(uint *)(lVar3 + 0x18);
                  if ((int)*(uint *)(param_1 + 0x70) <= (int)uVar1) {
                    uVar1 = *(uint *)(param_1 + 0x70);
                  }
                    /* try { // try from 02a503cc to 02b503f3 has its CatchHandler @ 02a506d0 */
                  if ((int)uVar1 < 1) goto LAB_02a50468;
                  uVar7 = 0;
                  lVar3 = 0x20;
                  goto LAB_02a503dc;
                }
              }
            }
          }
          break;
        }
                    /* try { // try from 02a502a8 to 02b502c7 has its CatchHandler @ 02a506d4 */
        fVar11 = *(float *)(param_1 + 0x20);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(puVar2);
          cRam000000000646d551 = '\x01';
          uVar1 = *(uint *)(lVar3 + 0x18);
        }
        if (uVar1 <= uVar7) goto LAB_02a504c0;
                    /* try { // try from 02a502d4 to 02b502db has its CatchHandler @ 02a506b8 */
        uVar7 = uVar7 + 1;
        lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
        fVar9 = *(float *)(lVar4 + 0x14);
        uVar10 = *(undefined8 *)(lVar4 + 0xc);
        lVar3 = lVar3 + lVar8;
        lVar8 = lVar8 + 0xc;
                    /* try { // try from 02a502f4 to 02b50317 has its CatchHandler @ 02a506e0 */
        *(ulong *)(lVar3 + 0x20) =
             CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar11,(float)uVar10 * fVar11);
        *(float *)(lVar3 + 0x28) = fVar11 * fVar9;
        lVar3 = *(long *)(param_1 + 0x58);
      } while (lVar3 != 0);
    }
  }
  goto LAB_02a50308;
LAB_02a503dc:
  do {
    lVar4 = *(long *)(param_1 + 0x50);
    lVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                      (param_1);
    if (((lVar8 == 0) || (*(long *)(lVar8 + 0x368) == 0)) ||
       (lVar8 = *(long *)(*(long *)(lVar8 + 0x368) + 0x38), lVar8 == 0)) goto LAB_02a50308;
    if (*(uint *)(lVar8 + 0x18) <= uVar7) {
LAB_02a504c0:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* try { // try from 02a5040c to 02b5040f has its CatchHandler @ 02a506ac */
    func_0x05c86c40(auStack_1c8,lVar8 + lVar3,0x178);
    if (lVar4 == 0) goto LAB_02a50308;
                    /* try { // try from 02a50420 to 02b50427 has its CatchHandler @ 02a506bc */
    func_0x05c86c40(auStack_340,auStack_1c8,0x178);
    if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_02a504c0;
                    /* try { // try from 02a5043c to 02b5045f has its CatchHandler @ 02a50794 */
    func_0x05c86c40(lVar4 + lVar3,auStack_340,0x178);
    thunk_FUN_028d9024(lVar4 + lVar3 + 0x10,0);
    uVar7 = uVar7 + 1;
    lVar3 = lVar3 + 0x178;
  } while (uVar1 != uVar7);
LAB_02a50468:
  plVar6 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
                             (param_1);
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 02a50478 to 02b504bf has its CatchHandler @ 02a507a4 */
    (**(code **)(*plVar6 + 0x7d8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x7e0));
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters_294d2dc(plVar6);
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes_294d350(plVar6,0);
    return;
  }
LAB_02a50308:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

