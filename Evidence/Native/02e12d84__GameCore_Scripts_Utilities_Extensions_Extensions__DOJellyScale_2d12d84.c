/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOJellyScale
void _GameCore_Scripts_Utilities_Extensions_Extensions__DOJellyScale (UnityEngine_Transform_o* targetTransform, float targetScale, System_Action_o* onCompleteCallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$DOJellyScale
   void _GameCore_Scripts_Utilities_Extensions_Extensions__DOJellyScale (UnityEngine_Transform_o*
   targetTransform, float targetScale, System_Action_o* onCompleteCallback, const MethodInfo*
   method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__DOJellyScale_2d12d84
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  
  puVar1 = PTR_DAT_06089c30;
  if ((bRam000000000646fb62 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_060770f8);
    FUN_028c25b8(PTR_DAT_06089c38);
    FUN_028c25b8(PTR_DAT_06089c30);
    bRam000000000646fb62 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_Extensions_Extensions___c__DisplayClass175_0___ctor_2d159a4(lVar5,0);
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_3);
                    /* try { // try from 02e12e24 to 02f12e73 has its CatchHandler @ 02e12e24
                       catch() { ... } // from try @ 02e12e24 with catch @ 02e12e24
                       catch() { ... } // from try @ 02e13020 with catch @ 02e12e24
                       catch() { ... } // from try @ 02e130ec with catch @ 02e12e24
                       catch() { ... } // from try @ 02e131a8 with catch @ 02e12e24
                       catch() { ... } // from try @ 02e131ec with catch @ 02e12e24
                       catch() { ... } // from try @ 02e13228 with catch @ 02e12e24
                       catch() { ... } // from try @ 02e1330c with catch @ 02e12e24 */
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar4 = PTR_DAT_06089c38;
    puVar3 = PTR_DAT_060770f8;
    puVar2 = PTR_DAT_06076078;
    puVar1 = PTR_DAT_06070080;
    if (param_2 != 0) {
      puVar9 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02e12e74 to 02f12e77 has its CatchHandler @ 02e13110 */
      UnityEngine_Transform__set_localScale_5874388(*puVar9,puVar9[1],puVar9[2],param_2,0);
                    /* try { // try from 02e12e94 to 02f12e97 has its CatchHandler @ 02e13108 */
                    /* try { // try from 02e12e9c to 02f12ea7 has its CatchHandler @ 02e1310c */
      uVar6 = DG_Tweening_ShortcutExtensions__DOScaleY_2d58484(param_1,_UNK_012b5a78,param_2,0);
      DG_Tweening_TweenSettingsExtensions__SetEase_object__324ef88
                (0x40400000,uVar6,0x1b,*(undefined8 *)puVar3);
                    /* try { // try from 02e12ebc to 02f12f87 has its CatchHandler @ 02e1311c */
      uVar6 = DG_Tweening_ShortcutExtensions__DOScaleX_2d582d8(param_1,_UNK_012b5e14,param_2,0);
      lVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324ef88
                        (0x40200000,uVar6,0x1b,*(undefined8 *)puVar3);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,lVar5,*(undefined8 *)puVar4,0);
      uVar8 = *(undefined8 *)puVar2;
      if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar7 + 0x80) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x80),uVar6,uVar8);
      }
      return lVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

