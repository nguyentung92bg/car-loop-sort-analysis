/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$Initialize
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Initialize (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$Initialize
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Initialize
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Initialize_2b9f344(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646eece & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646eece = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  uVar2 = _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__get_VisibleTime_2b9e408();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c9f3a0 to 02d9f3ab has its CatchHandler @ 02c9f870 */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02c9f3b8 to 02d9f3cf has its CatchHandler @ 02c9f868 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar2,0,0);
  if ((*(long *)(param_1 + 200) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 200) + 0x20), lVar3 != 0)) {
    uStack_24 = *(undefined4 *)(lVar3 + 0x18);
    uVar4 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 02c9f3dc to 02d9f3e3 has its CatchHandler @ 02c9f858 */
    uVar2 = System_Int32__ToString_4eb01e8(&uStack_24,0);
                    /* try { // try from 02c9f3ec to 02d9f3f3 has its CatchHandler @ 02c9f854 */
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar2,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

