/* IL2CPP: _Project.Scripts.Data.AvatarsData$$get_AnyNewAvatarsExist
bool _Project_Scripts_Data_AvatarsData__get_AnyNewAvatarsExist (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$get_AnyNewAvatarsExist
   bool _Project_Scripts_Data_AvatarsData__get_AnyNewAvatarsExist
   (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Data_AvatarsData__get_AnyNewAvatarsExist_2c978ac(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06087448;
                    /* try { // try from 02d978cc to 02e978db has its CatchHandler @ 02d978dc */
  if ((bRam000000000646f793 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087450);
                    /* catch() { ... } // from try @ 02d977e8 with catch @ 02d978dc
                       catch() { ... } // from try @ 02d978cc with catch @ 02d978dc */
                    /* try { // try from 02d978e0 to 02e978e3 has its CatchHandler @ 02d978ec */
                    /* try { // try from 02d978e4 to 02e978ef has its CatchHandler @ 02d97468 */
    FUN_028c25b8(PTR_DAT_06076f10);
                    /* catch() { ... } // from try @ 02d978e0 with catch @ 02d978ec */
    FUN_028c25b8(PTR_DAT_06087458);
                    /* try { // try from 02d978fc to 02e97bfb has its CatchHandler @ 02d978fc
                       catch() { ... } // from try @ 02d978fc with catch @ 02d978fc
                       catch() { ... } // from try @ 02d97d54 with catch @ 02d978fc
                       catch() { ... } // from try @ 02d97e04 with catch @ 02d978fc
                       catch() { ... } // from try @ 02d97e10 with catch @ 02d978fc
                       catch() { ... } // from try @ 02d97eb8 with catch @ 02d978fc */
    FUN_028c25b8(PTR_DAT_06087448);
    bRam000000000646f793 = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar4 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar5 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar6 = **(undefined8 **)(lVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076f10);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_06087458,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar5;
    thunk_FUN_028d9024(plVar3,lVar5);
  }
  if (lVar4 != 0) {
    lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar4,lVar5,*(undefined8 *)PTR_DAT_06087450);
    return lVar2 != 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

