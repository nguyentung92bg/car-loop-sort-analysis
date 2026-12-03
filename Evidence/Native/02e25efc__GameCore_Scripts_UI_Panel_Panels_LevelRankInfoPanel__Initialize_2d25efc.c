/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$Initialize
void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Initialize (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.LevelRankInfoPanel$$Initialize
   void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Initialize
   (_GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_LevelRankInfoPanel__Initialize_2d25efc(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
                    /* try { // try from 02e25f08 to 02f25f0b has its CatchHandler @ 02e26150 */
  if ((bRam000000000646fc20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a320);
    FUN_028c25b8(PTR_DAT_060713b0);
                    /* try { // try from 02e25f30 to 02f25f37 has its CatchHandler @ 02e26178 */
    bRam000000000646fc20 = 1;
  }
  puVar1 = PTR_DAT_0608a320;
                    /* try { // try from 02e25f38 to 02f25f5b has its CatchHandler @ 02e25a3c */
  if (*(long *)(param_1 + 0x68) != 0) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x100);
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02e25f5c to 02f25f73 has its CatchHandler @ 02e26168 */
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar2,param_1,*(undefined8 *)puVar1,0);
    if (lVar3 != 0) {
                    /* try { // try from 02e25f74 to 02f2601b has its CatchHandler @ 02e25a3c */
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar3,uVar2,0);
      if (*(long *)(param_1 + 0x58) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x58),0,0);
        lVar3 = *(long *)(param_1 + 0x60);
        if (lVar3 != 0) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

