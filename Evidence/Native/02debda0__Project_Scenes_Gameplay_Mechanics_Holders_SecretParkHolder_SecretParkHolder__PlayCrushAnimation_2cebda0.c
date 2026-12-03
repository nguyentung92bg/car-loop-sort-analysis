/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$PlayCrushAnimation
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__PlayCrushAnimation (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$PlayCrushAnimation
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__PlayCrushAnimation
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

long _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__PlayCrushAnimation_2cebda0
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  
  lVar3 = param_1;
  if ((bRam000000000646fa18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06089220);
    FUN_028c25b8(PTR_DAT_06089228);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
                    /* try { // try from 02debdfc to 02eebe83 has its CatchHandler @ 02dec0c0 */
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    lVar3 = FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646fa18 = 1;
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
    return lVar3;
  }
  *(undefined1 *)(param_1 + 0x138) = 1;
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x110),0,0);
  if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
                    /* try { // try from 02debe84 to 02eebf2f has its CatchHandler @ 02deb6e4 */
  uVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  lVar3 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar4,uVar5,*(undefined8 *)PTR_DAT_06071a20);
  puVar2 = PTR_DAT_06089228;
  uVar4 = *(undefined8 *)(param_1 + 0x110);
  lVar6 = *(long *)PTR_DAT_06089228;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
    lVar6 = *(long *)puVar2;
  }
  uVar1 = _UNK_012b5db8;
  puVar7 = *(undefined4 **)(lVar6 + 0xb8);
  uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*puVar7,puVar7[1],puVar7[2],_UNK_012b5db8,uVar4,0);
  puVar2 = PTR_DAT_06071670;
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,5,*(undefined8 *)PTR_DAT_06071670);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar3,uVar4,0);
  uVar4 = DG_Tweening_ShortcutExtensions__DOLocalMoveY_2d57510
                    (_UNK_012b5e60,uVar1,*(undefined8 *)(param_1 + 0x110),0,0);
                    /* try { // try from 02debf30 to 02eebf37 has its CatchHandler @ 02dec004 */
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar4,*(undefined8 *)PTR_DAT_060716b8);
                    /* try { // try from 02debf48 to 02eebf53 has its CatchHandler @ 02dec000 */
  uVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,5,*(undefined8 *)puVar2);
  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(lVar3,uVar4,0);
                    /* try { // try from 02debf68 to 02eebf6f has its CatchHandler @ 02debff8 */
  DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(0x3f000000,lVar3,0);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
                    /* try { // try from 02debf80 to 02eebf8b has its CatchHandler @ 02debff4 */
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar4,param_1,*(undefined8 *)PTR_DAT_06089220,0);
                    /* try { // try from 02debfac to 02eebfaf has its CatchHandler @ 02dec0a4 */
  uVar5 = *(undefined8 *)PTR_DAT_06071ac8;
                    /* try { // try from 02debfb0 to 02eebfb3 has its CatchHandler @ 02dec098 */
                    /* try { // try from 02debfb4 to 02eebfb7 has its CatchHandler @ 02dec090 */
                    /* try { // try from 02debfb8 to 02eebfbb has its CatchHandler @ 02dec088 */
                    /* try { // try from 02debfbc to 02eebfbf has its CatchHandler @ 02dec0c0 */
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined8 *)(lVar3 + 0x80) = uVar4;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x80),uVar4,uVar5);
  }
  return lVar3;
}

