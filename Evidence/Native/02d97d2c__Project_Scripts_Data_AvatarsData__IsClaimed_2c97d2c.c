/* IL2CPP: _Project.Scripts.Data.AvatarsData$$IsClaimed
bool _Project_Scripts_Data_AvatarsData__IsClaimed (_Project_Scripts_Data_AvatarsData_o* __this, System_String_o* avatarId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$IsClaimed
   bool _Project_Scripts_Data_AvatarsData__IsClaimed (_Project_Scripts_Data_AvatarsData_o* __this,
   System_String_o* avatarId, const MethodInfo* method); */

bool _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06087478;
                    /* try { // try from 02d97d30 to 02e97d53 has its CatchHandler @ 02d97e1c */
  if ((bRam000000000646f796 & 1) == 0) {
                    /* try { // try from 02d97d54 to 02e97dfb has its CatchHandler @ 02d978fc */
    FUN_028c25b8(PTR_DAT_06087450);
    FUN_028c25b8(PTR_DAT_06076f10);
    FUN_028c25b8(PTR_DAT_06087480);
    FUN_028c25b8(PTR_DAT_06087478);
    bRam000000000646f796 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_06087480;
  puVar1 = PTR_DAT_06076f10;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar5 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
                    /* try { // try from 02d97dfc to 02e97e03 has its CatchHandler @ 02d97e20 */
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_06087450);
                    /* try { // try from 02d97e04 to 02e97e0b has its CatchHandler @ 02d978fc */
                    /* try { // try from 02d97e0c to 02e97e0f has its CatchHandler @ 02d97e18 */
                    /* try { // try from 02d97e10 to 02e97e3b has its CatchHandler @ 02d978fc */
      return lVar3 != 0;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d97e0c with catch @ 02d97e18
                        */
  FUN_028c284c();
}

