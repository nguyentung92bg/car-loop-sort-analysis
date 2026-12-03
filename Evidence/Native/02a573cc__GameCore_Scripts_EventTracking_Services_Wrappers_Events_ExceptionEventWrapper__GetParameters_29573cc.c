/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Events.ExceptionEventWrapper$$GetParameters
_GameCore_Scripts_EventTracking_Services_Models_Parameter_array* _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper__GetParameters (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper_o* __this, System_String_o* scene, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* customParameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Events.ExceptionEventWrapper$$GetParameters
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper__GetParameters
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper_o* __this,
   System_String_o* scene, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   customParameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Events_ExceptionEventWrapper__GetParameters_29573cc
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_060753e0;
  puVar3 = PTR_DAT_06075370;
  puVar2 = PTR_DAT_06075368;
  if ((bRam000000000646db20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075378);
    FUN_028c25b8(PTR_DAT_06075398);
    FUN_028c25b8(PTR_DAT_06075380);
    FUN_028c25b8(PTR_DAT_06075370);
    FUN_028c25b8(PTR_DAT_06075368);
    FUN_028c25b8(PTR_DAT_060753e0);
    bRam000000000646db20 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_Parameter____ctor_35b5a94(lVar5,*(undefined8 *)puVar3);
  uStack_50 = *(undefined8 *)puVar4;
  uStack_48 = 0;
  thunk_FUN_028d9024(&uStack_50);
  uStack_48 = param_2;
  thunk_FUN_028d9024(&uStack_48,param_2);
  if (lVar5 != 0) {
    lVar7 = *(long *)(lVar5 + 0x10);
    lVar8 = *(long *)PTR_DAT_06075398;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        lVar7 = lVar7 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        puVar6 = (undefined8 *)(lVar7 + 0x20);
        *puVar6 = uStack_50;
        *(undefined8 *)(lVar7 + 0x28) = uStack_48;
        thunk_FUN_028d9024(puVar6,0);
      }
      else {
        System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                  (lVar5,uStack_50,uStack_48,
                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      puVar2 = PTR_DAT_06075380;
      if ((param_3 != 0) && (*(long *)(param_3 + 0x18) != 0)) {
        System_Collections_Generic_List_Parameter___AddRange_35b6538
                  (lVar5,param_3,*(undefined8 *)PTR_DAT_06075378);
      }
      System_Collections_Generic_List_Parameter___ToArray_35b8098(lVar5,*(undefined8 *)puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

