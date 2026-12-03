/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$.cctor
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$.cctor
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator___cctor (const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator___cctor_2b8274c
               (void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_060803d0;
  if ((bRam000000000646edc9 & 1) == 0) {
                    /* try { // try from 02c8276c to 02d8276f has its CatchHandler @ 02c828b0 */
                    /* try { // try from 02c82770 to 02d8277b has its CatchHandler @ 02c8289c */
    FUN_028c25b8(PTR_DAT_060803d0);
    bRam000000000646edc9 = 1;
  }
  uVar1 = _UNK_012b4de0;
                    /* try { // try from 02c82780 to 02d8278b has its CatchHandler @ 02c82898 */
  puVar3 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02c82790 to 02d8279b has its CatchHandler @ 02c828a4 */
  puVar3[1] = _UNK_012b4de8;
  *puVar3 = uVar1;
  uVar1 = _UNK_012b4040;
                    /* try { // try from 02c827a0 to 02d827ab has its CatchHandler @ 02c828b0 */
  lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
  *(undefined8 *)(lVar4 + 0x18) = _UNK_012b4048;
  *(undefined8 *)(lVar4 + 0x10) = uVar1;
  return;
}

