/* IL2CPP: _Project.Scripts.Data.AvatarsData$$get_Avatar
System_String_o* _Project_Scripts_Data_AvatarsData__get_Avatar (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$get_Avatar
   System_String_o* _Project_Scripts_Data_AvatarsData__get_Avatar
   (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Data_AvatarsData__get_Avatar_2c97694(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646f792 & 1) == 0) {
                    /* try { // try from 02d976b8 to 02e9775f has its CatchHandler @ 02d97468 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06076e38);
    FUN_028c25b8(PTR_DAT_06087438);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f792 = 1;
  }
  puVar6 = (undefined8 *)(param_1 + 0x10);
  uVar3 = System_String__IsNullOrEmpty_4d38190(*puVar6,0);
  puVar1 = PTR_DAT_06071070;
  if ((uVar3 & 1) == 0) {
    uVar4 = *puVar6;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06087438;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                      (*(undefined8 *)PTR_DAT_06087438,0);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 02d97778 to 02e97783 has its CatchHandler @ 02d977a8 */
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06076e38);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID_29a6a0c
                        (lVar5,0);
      *(undefined8 *)(param_1 + 0x10) = uVar4;
                    /* try { // try from 02d97798 to 02e9779b has its CatchHandler @ 02d977c4 */
                    /* try { // try from 02d9779c to 02e9779f has its CatchHandler @ 02d977c0 */
      thunk_FUN_028d9024(puVar6,uVar4);
                    /* try { // try from 02d977a0 to 02e977a3 has its CatchHandler @ 02d977bc */
                    /* try { // try from 02d977a4 to 02e977a7 has its CatchHandler @ 02d977cc */
                    /* catch() { ... } // from try @ 02d97778 with catch @ 02d977a8
                       try { // try from 02d977a8 to 02e977e7 has its CatchHandler @ 02d97468 */
                    /* catch() { ... } // from try @ 02d97760 with catch @ 02d977ac */
      auStack_28[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(param_1,1,0);
                    /* catch() { ... } // from try @ 02d9752c with catch @ 02d977b0 */
                    /* catch() { ... } // from try @ 02d97534 with catch @ 02d977b4 */
                    /* catch() { ... } // from try @ 02d97508 with catch @ 02d977b8 */
                    /* catch() { ... } // from try @ 02d977a0 with catch @ 02d977bc */
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
                    /* catch() { ... } // from try @ 02d9779c with catch @ 02d977c0 */
      uVar4 = *(undefined8 *)(param_1 + 0x10);
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
      *puVar6 = uVar4;
                    /* try { // try from 02d97760 to 02e97767 has its CatchHandler @ 02d977ac */
      thunk_FUN_028d9024(puVar6,uVar4);
    }
  }
                    /* catch() { ... } // from try @ 02d97798 with catch @ 02d977c4 */
                    /* catch() { ... } // from try @ 02d97630 with catch @ 02d977c8 */
                    /* catch() { ... } // from try @ 02d97500 with catch @ 02d977cc
                       catch() { ... } // from try @ 02d977a4 with catch @ 02d977cc */
                    /* catch() { ... } // from try @ 02d97554 with catch @ 02d977d0 */
  return uVar4;
}

