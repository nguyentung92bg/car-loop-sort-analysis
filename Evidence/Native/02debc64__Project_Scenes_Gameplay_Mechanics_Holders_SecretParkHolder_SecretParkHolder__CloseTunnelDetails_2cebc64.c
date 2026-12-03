/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CloseTunnelDetails
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CloseTunnelDetails (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CloseTunnelDetails
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CloseTunnelDetails
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

long _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CloseTunnelDetails_2cebc64
               (long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02debc6c to 02eebc73 has its CatchHandler @ 02dec008 */
  lVar1 = param_1;
  if ((bRam000000000646fa17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089218);
    FUN_028c25b8(PTR_DAT_06070080);
                    /* try { // try from 02debc98 to 02eebc9b has its CatchHandler @ 02dec070 */
                    /* try { // try from 02debca0 to 02eebcab has its CatchHandler @ 02dec0b0 */
    FUN_028c25b8(PTR_DAT_06076078);
    lVar1 = FUN_028c25b8(PTR_DAT_06071670);
                    /* try { // try from 02debcb0 to 02eebcb7 has its CatchHandler @ 02dec06c */
    bRam000000000646fa17 = 1;
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
                    /* try { // try from 02debcc0 to 02eebccb has its CatchHandler @ 02dec064 */
    return lVar1;
  }
                    /* try { // try from 02debcd0 to 02eebcdb has its CatchHandler @ 02dec05c */
                    /* try { // try from 02debce0 to 02eebcf7 has its CatchHandler @ 02dec058 */
  *(undefined1 *)(param_1 + 0x138) = 1;
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x110),0,0);
  uVar4 = *(undefined8 *)(param_1 + 0x110);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
                    /* try { // try from 02debd08 to 02eebd0f has its CatchHandler @ 02dec010 */
                    /* try { // try from 02debd18 to 02eebd23 has its CatchHandler @ 02dec054 */
  puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar4 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*puVar3,puVar3[1],puVar3[2],_UNK_012b5e5c,uVar4,0);
                    /* try { // try from 02debd38 to 02eebdeb has its CatchHandler @ 02dec0bc */
  lVar1 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar4,5,*(undefined8 *)PTR_DAT_06071670);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar4,param_1,*(undefined8 *)PTR_DAT_06089218,0);
  uVar2 = *(undefined8 *)PTR_DAT_06076078;
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
    *(undefined8 *)(lVar1 + 0x80) = uVar4;
    thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x80),uVar4,uVar2);
  }
  return lVar1;
}

