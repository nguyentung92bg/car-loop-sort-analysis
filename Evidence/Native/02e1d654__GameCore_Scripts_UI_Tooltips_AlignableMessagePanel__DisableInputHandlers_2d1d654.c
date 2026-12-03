/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$DisableInputHandlers
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DisableInputHandlers (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01ff0) */
/* WARNING: Removing unreachable block (ram,0x02e01ff8) */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$DisableInputHandlers
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DisableInputHandlers
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DisableInputHandlers_2d1d654(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06076cf8;
  if ((bRam000000000646fbca & 1) == 0) {
                    /* try { // try from 02e1d678 to 02f1d6f7 has its CatchHandler @ 02e1d7e0 */
    FUN_028c25b8(PTR_DAT_06076cf8);
    bRam000000000646fbca = 1;
  }
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 != 0) {
    _GameCore_Scripts_Utilities_InputHandler__DisableInputDown_2d01f4c(lVar2,0,0);
    lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x30) = 0;
      thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x30),0,0);
      *(undefined1 *)(lVar2 + 0x22) = 0;
      *(undefined1 *)(lVar2 + 0x24) = 0;
      *(undefined1 *)(lVar2 + 0x26) = 0;
      *(undefined1 *)(lVar2 + 0x38) = 0;
      if (*(char *)(lVar2 + 0x23) == '\0') {
        if (pcRam00000000064805c8 == (code *)0x0) {
          pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
        }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064805c8)(lVar2,0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

