/* IL2CPP: _GameCore.Scripts.SROptions.LocalConfigs$$Save
void _GameCore_Scripts_SROptions_LocalConfigs__Save (_GameCore_Scripts_SROptions_LocalConfigs_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.LocalConfigs$$Save
   void _GameCore_Scripts_SROptions_LocalConfigs__Save (_GameCore_Scripts_SROptions_LocalConfigs_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_LocalConfigs__Save_29022c4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000646d7de & 1) == 0) {
                    /* try { // try from 02a022e4 to 02b02363 has its CatchHandler @ 02a022e4
                       catch() { ... } // from try @ 02a022e4 with catch @ 02a022e4
                       catch() { ... } // from try @ 02a0237c with catch @ 02a022e4
                       catch() { ... } // from try @ 02a02454 with catch @ 02a022e4 */
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072750);
    bRam000000000646d7de = 1;
  }
  puVar2 = PTR_DAT_06071070;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072750;
  uVar3 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar4 = *(undefined8 *)puVar1;
                    /* try { // try from 02a02364 to 02b0237b has its CatchHandler @ 02a02458 */
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar3,0);
  }
  uVar5 = (*pcRam0000000006480490)(uVar4,uVar3);
  if ((uVar5 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar4);
}

