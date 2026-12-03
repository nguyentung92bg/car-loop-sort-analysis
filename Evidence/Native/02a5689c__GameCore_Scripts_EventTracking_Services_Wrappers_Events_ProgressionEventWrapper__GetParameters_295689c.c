/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Events.ProgressionEventWrapper$$GetParameters
_GameCore_Scripts_EventTracking_Services_Models_Parameter_array* _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper__GetParameters (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper_o* __this, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Events.ProgressionEventWrapper$$GetParameters
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper__GetParameters
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper_o* __this,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_EventTracking_Services_Wrappers_Events_ProgressionEventWrapper__GetParameters_295689c
          (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  puVar3 = PTR_DAT_06075370;
  puVar2 = PTR_DAT_06075368;
  if ((bRam000000000646db21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075378);
    FUN_028c25b8(PTR_DAT_06075380);
    FUN_028c25b8(PTR_DAT_06075370);
    FUN_028c25b8(PTR_DAT_06075368);
    bRam000000000646db21 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_Parameter____ctor_35b5a94(lVar4,*(undefined8 *)puVar3);
  if ((param_2 == 0) || (*(long *)(param_2 + 0x18) == 0)) {
    if (lVar4 == 0) goto LAB_02a56964;
  }
  else {
    if (lVar4 == 0) {
LAB_02a56964:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_Parameter___AddRange_35b6538
              (lVar4,param_2,*(undefined8 *)PTR_DAT_06075378);
  }
                    /* try { // try from 02a5694c to 02b56953 has its CatchHandler @ 02a56a60 */
  lVar6 = *(long *)PTR_DAT_06075380;
  iVar1 = *(int *)(lVar4 + 0x18);
  lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + 0xc0);
  if (iVar1 == 0) {
    lVar4 = *(long *)(lVar7 + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    uVar5 = **(undefined8 **)(lVar4 + 0xb8);
  }
  else {
    lVar6 = *(long *)(lVar7 + 0x18);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    uVar5 = FUN_028c269c(lVar6,iVar1);
    System_Array__Copy_4ed5c64
              (*(undefined8 *)(lVar4 + 0x10),0,uVar5,0,*(undefined4 *)(lVar4 + 0x18),0,in_x6,in_x7,
               unaff_x30,unaff_x21,unaff_x20,unaff_x19);
  }
  return uVar5;
}

