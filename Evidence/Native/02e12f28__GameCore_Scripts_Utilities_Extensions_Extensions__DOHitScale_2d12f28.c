/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOHitScale
void _GameCore_Scripts_Utilities_Extensions_Extensions__DOHitScale (UnityEngine_Transform_o* targetTransform, System_Action_o* onCompleteCallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOHitScale
   void _GameCore_Scripts_Utilities_Extensions_Extensions__DOHitScale (UnityEngine_Transform_o*
   targetTransform, System_Action_o* onCompleteCallback, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__DOHitScale_2d12f28
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  puVar1 = PTR_DAT_06089c40;
  if ((bRam000000000646fb63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06089c48);
                    /* try { // try from 02e12f98 to 02f1301f has its CatchHandler @ 02e13114 */
    FUN_028c25b8(PTR_DAT_06089c40);
    bRam000000000646fb63 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass176_0___ctor_2d159c8(lVar6,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_2);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    puVar2 = PTR_DAT_0606ff70;
    puVar1 = PTR_DAT_0606f198;
    if (param_1 != 0) {
      fVar10 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x14);
                    /* try { // try from 02e13020 to 02f130c7 has its CatchHandler @ 02e12e24 */
      uVar13 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0xc);
      fVar11 = (float)uVar13;
      fVar12 = (float)((ulong)uVar13 >> 0x20);
      UnityEngine_Transform__set_localScale_5874388
                (fVar11 + fVar11 * 0.01,fVar12 + fVar12 * 0.01,fVar10 + fVar10 * _UNK_012b5e3c,
                 param_1,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_06071670;
      lVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
      uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc);
      fVar12 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x14);
      fVar10 = (float)uVar13;
      fVar11 = (float)((ulong)uVar13 >> 0x20);
                    /* try { // try from 02e130c8 to 02f130cf has its CatchHandler @ 02e13104 */
      uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                         (fVar10 + fVar10 * 0.02,fVar11 + fVar11 * 0.02,
                          fVar12 + fVar12 * _UNK_012b5d08,_UNK_012b5cf4,param_1,0);
      uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar13,6,*(undefined8 *)puVar2);
                    /* try { // try from 02e130e0 to 02f130eb has its CatchHandler @ 02e13100 */
                    /* try { // try from 02e130ec to 02f13133 has its CatchHandler @ 02e12e24 */
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar7,uVar13,0);
      if (cRam000000000646d551 == '\0') {
                    /* catch() { ... } // from try @ 02e130e0 with catch @ 02e13100 */
        FUN_028c25b8(PTR_DAT_0606f198);
                    /* catch() { ... } // from try @ 02e130c8 with catch @ 02e13104 */
                    /* catch() { ... } // from try @ 02e12e94 with catch @ 02e13108 */
        cRam000000000646d551 = '\x01';
      }
      puVar5 = PTR_DAT_06089c48;
      puVar4 = PTR_DAT_06071ac8;
      puVar3 = PTR_DAT_06070080;
                    /* catch() { ... } // from try @ 02e12e9c with catch @ 02e1310c */
                    /* catch() { ... } // from try @ 02e12e74 with catch @ 02e13110 */
                    /* catch() { ... } // from try @ 02e12f98 with catch @ 02e13114 */
                    /* catch() { ... } // from try @ 02e12ebc with catch @ 02e1311c */
      uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc);
                    /* try { // try from 02e13134 to 02f1314b has its CatchHandler @ 02e131e0 */
      fVar12 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x14);
      fVar10 = (float)uVar13;
      fVar11 = (float)((ulong)uVar13 >> 0x20);
                    /* try { // try from 02e13154 to 02f13157 has its CatchHandler @ 02e131dc */
                    /* try { // try from 02e13164 to 02f1316b has its CatchHandler @ 02e131d4 */
      uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                         (fVar10 + fVar10 * -0.01,fVar11 + fVar11 * -0.01,
                          fVar12 + fVar12 * _UNK_012b5c34,_UNK_012b5aa8,param_1,0);
                    /* try { // try from 02e13170 to 02f131a7 has its CatchHandler @ 02e131f4 */
      uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar13,6,*(undefined8 *)puVar2);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar7,uVar13,0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d551 = '\x01';
      }
                    /* try { // try from 02e131a8 to 02f131bb has its CatchHandler @ 02e12e24 */
      lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02e131bc to 02f131cb has its CatchHandler @ 02e131e0 */
      uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                         (*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                          *(undefined4 *)(lVar9 + 0x14),_UNK_012b5c10,param_1,0);
                    /* try { // try from 02e131d0 to 02f131d3 has its CatchHandler @ 02e131d8 */
                    /* catch() { ... } // from try @ 02e13164 with catch @ 02e131d4 */
      uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar13,6,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02e131d0 with catch @ 02e131d8 */
                    /* catch() { ... } // from try @ 02e13154 with catch @ 02e131dc */
                    /* catch() { ... } // from try @ 02e13134 with catch @ 02e131e0
                       catch() { ... } // from try @ 02e131bc with catch @ 02e131e0 */
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar7,uVar13,0);
                    /* try { // try from 02e131e8 to 02f131eb has its CatchHandler @ 02e13314 */
                    /* try { // try from 02e131ec to 02f1320f has its CatchHandler @ 02e12e24 */
      uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02e13170 with catch @ 02e131f4 */
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar6,*(undefined8 *)puVar5,0);
      uVar8 = *(undefined8 *)puVar4;
                    /* try { // try from 02e13210 to 02f13227 has its CatchHandler @ 02e13304 */
      if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar7 + 0x80) = uVar13;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x80),uVar13,uVar8);
      }
      return lVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e13228 to 02f132f3 has its CatchHandler @ 02e12e24 */
  FUN_028c284c();
}

