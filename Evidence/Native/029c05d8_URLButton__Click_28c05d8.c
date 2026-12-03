/* IL2CPP: URLButton$$Click
void URLButton__Click (URLButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: URLButton$$Click
   void URLButton__Click (URLButton_o* __this, const MethodInfo* method); */

void URLButton__Click_28c05d8(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646d555 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    bRam000000000646d555 = 1;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam000000000647ef38 == (code *)0x0) {
    pcRam000000000647ef38 = (code *)FUN_028c257c(&UNK_012897e7);
  }
                    /* WARNING: Could not recover jumptable at 0x0592f8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000647ef38)(uVar2);
  return;
}

