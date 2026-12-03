/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.InventoryMetaDataWrapper$$<GetMetaData>g__GetKey|0_0
System_String_o* _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper___GetMetaData_g__GetKey_0_0 (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.InventoryMetaDataWrapper$$<GetMetaData>g__GetKey|0_0
   System_String_o*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper___GetMetaData_g__GetKey_0_0
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t type, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper___GetMetaData_g__GetKey_0_0_295b19c
               (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  if ((bRam000000000646db14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a5b1d4 to 02b5b1e3 has its CatchHandler @ 02a5b5f8 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06075570);
                    /* try { // try from 02a5b1fc to 02b5b1ff has its CatchHandler @ 02a5b4f0 */
    bRam000000000646db14 = 1;
  }
  plVar2 = (long *)PTR_DAT_06075570;
  if (param_3 != 1) {
                    /* try { // try from 02a5b228 to 02b5b247 has its CatchHandler @ 02a5b5fc */
    plVar2 = *(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  lVar7 = *plVar2;
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  if (plVar2 == (long *)0x0) {
LAB_02a5b318:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar3 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
LAB_02a5b320:
    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,0);
  }
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02a5b260 to 02b5b263 has its CatchHandler @ 02a5b52c */
  if ((int)plVar2[3] != 0) {
                    /* try { // try from 02a5b268 to 02b5b283 has its CatchHandler @ 02a5b5f4 */
    plVar2[4] = lVar7;
    thunk_FUN_028d9024(plVar2 + 4,lVar7);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02a5b29c to 02b5b29f has its CatchHandler @ 02a5b524 */
    plVar4 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                               (param_1,param_2,0);
    if (plVar4 == (long *)0x0) goto LAB_02a5b318;
                    /* try { // try from 02a5b2a4 to 02b5b2bf has its CatchHandler @ 02a5b5f0 */
    lVar7 = (**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0));
    if ((lVar7 != 0) &&
       (lVar3 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0))
    goto LAB_02a5b320;
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
                    /* try { // try from 02a5b2d8 to 02b5b2db has its CatchHandler @ 02a5b51c */
                    /* try { // try from 02a5b2e0 to 02b5b2fb has its CatchHandler @ 02a5b5ec */
      plVar2[5] = lVar7;
      thunk_FUN_028d9024(plVar2 + 5,lVar7);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02a5b314 to 02b5b317 has its CatchHandler @ 02a5b514 */
      if ((bRam000000000646fb40 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,0);
        bRam000000000646fb40 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
      if ((lVar7 != 0) && (System_Text_StringBuilder__Clear_4d43fec(lVar7,0), plVar2 != (long *)0x0)
         ) {
        uVar6 = 0;
        while( true ) {
          lVar7 = plVar2[3];
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          plVar4 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                     ();
          if ((long)(int)lVar7 <= (long)uVar6) break;
          if (*(uint *)(plVar2 + 3) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (plVar4 == (long *)0x0) goto LAB_02e0e880;
          System_Text_StringBuilder__Append_4d4541c(plVar4,plVar2[uVar6 + 4],0);
          uVar6 = uVar6 + 1;
        }
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
          return;
        }
      }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a5b31c to 02b5b337 has its CatchHandler @ 02a5b5e8 */
  FUN_028c2854();
}

