/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$LoadSessionData
void _GameCore_Scripts_EventTracking_UserDataController__LoadSessionData (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a535c4) */
/* WARNING: Removing unreachable block (ram,0x02a53628) */
/* WARNING: Removing unreachable block (ram,0x02a5362c) */
/* WARNING: Removing unreachable block (ram,0x02a53630) */
/* WARNING: Removing unreachable block (ram,0x02a53634) */
/* WARNING: Removing unreachable block (ram,0x02a53638) */
/* WARNING: Removing unreachable block (ram,0x02a5366c) */
/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$LoadSessionData
   void _GameCore_Scripts_EventTracking_UserDataController__LoadSessionData
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__LoadSessionData_2952cf8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  puVar3 = PTR_DAT_06071070;
  if ((bRam000000000646dad4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06075150);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075158);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06075160);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_06075168);
    bRam000000000646dad4 = 1;
  }
  puVar4 = PTR_DAT_06075168;
  puVar2 = PTR_DAT_06070ee8;
  puVar1 = PTR_DAT_0606e300;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06075150;
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar4,*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                    (uVar5,*(undefined8 *)puVar3);
  if (lVar6 == 0) {
                    /* try { // try from 02a52dfc to 02b52e03 has its CatchHandler @ 02a532e8 */
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075158);
    System_Object___ctor_4ef61b4(lVar6,0);
  }
  puVar2 = PTR_DAT_06075160;
  puVar1 = PTR_DAT_060739e8;
  puVar3 = PTR_DAT_06072e88;
  if (param_1 != 0) {
                    /* try { // try from 02a52e1c to 02b52e23 has its CatchHandler @ 02a53358 */
                    /* try { // try from 02a52e34 to 02b52e37 has its CatchHandler @ 02a5335c */
    *(long *)(param_1 + 0x28) = lVar6;
                    /* try { // try from 02a52e40 to 02b52e47 has its CatchHandler @ 02a53344 */
    thunk_FUN_028d9024((long *)(param_1 + 0x28),lVar6);
    _GameCore_Scripts_EventTracking_UserDataController__ActivateNewSession_29534f4(param_1);
                    /* try { // try from 02a52e50 to 02b52e57 has its CatchHandler @ 02a53324 */
    lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
                    /* try { // try from 02a52e5c to 02b52e63 has its CatchHandler @ 02a5332c */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02a52e70 to 02b52e77 has its CatchHandler @ 02a53330 */
    System_Action_float____ctor_368a270(uVar5,param_1,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      if ((bRam000000000646db89 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060739e8);
        bRam000000000646db89 = 1;
      }
      puVar3 = PTR_DAT_060739e8;
      plVar8 = (long *)(lVar6 + 0x28);
      lVar6 = System_Delegate__Combine_4ef94a4(*plVar8,uVar5,0);
      if (lVar6 == 0) {
        lVar7 = 0;
        *plVar8 = 0;
LAB_02a5361c:
        thunk_FUN_028d9024(plVar8,lVar7);
        return;
      }
      uVar5 = *(undefined8 *)puVar3;
      lVar7 = thunk_FUN_0287a254(lVar6,uVar5);
      if (lVar7 != 0) {
        *plVar8 = lVar7;
        uVar5 = *(undefined8 *)puVar3;
        lVar7 = thunk_FUN_0287a254(lVar6,uVar5);
        if (lVar7 != 0) goto LAB_02a5361c;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

