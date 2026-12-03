/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetTextSize
void _GameCore_Modules_Race_Scripts_RankIndicator__SetTextSize (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetTextSize
   void _GameCore_Modules_Race_Scripts_RankIndicator__SetTextSize
   (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, const MethodInfo* method);
    */

void _GameCore_Modules_Race_Scripts_RankIndicator__SetTextSize_29b9760(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar1 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x20),0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    fStack_30 = _UNK_012b5c00;
    if (param_2 < 4) {
      fStack_30 = 1.0;
    }
    if (lVar1 != 0) {
      lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fStack_28 = fStack_30 * *(float *)(lVar2 + 0x14);
      fStack_2c = fStack_30 * *(float *)(lVar2 + 0x10);
      fStack_30 = fStack_30 * *(float *)(lVar2 + 0xc);
      if (pcRam0000000006480e40 == (code *)0x0) {
        pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
      }
      (*pcRam0000000006480e40)(lVar1,&fStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

