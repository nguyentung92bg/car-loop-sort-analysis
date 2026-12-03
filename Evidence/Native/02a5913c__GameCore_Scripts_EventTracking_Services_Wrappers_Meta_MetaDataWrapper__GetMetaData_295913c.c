/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$GetMetaData
_GameCore_Scripts_EventTracking_Services_Models_Meta_MetaData_o* _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper__GetMetaData (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper_o* __this, System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$GetMetaData
   _GameCore_Scripts_EventTracking_Services_Models_Meta_MetaData_o*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper__GetMetaData
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper_o* __this,
   System_String_o* eventName, _GameCore_Scripts_EventTracking_Services_Models_BaseEvent_o*
   eventData, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper__GetMetaData_295913c
               (long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  puVar1 = PTR_DAT_060754e8;
  if ((bRam000000000646db16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060754f0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060754e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075120);
    FUN_028c25b8(PTR_DAT_060754f8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646db16 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (param_3 != 0) {
    uStack_68 = *(undefined8 *)PTR_DAT_060754f0;
    uStack_60 = 0xffffffffffffffff;
    uStack_58 = *(undefined4 *)(param_3 + 0x10);
    uVar7 = System_Enum__ToString_4ee9418(&uStack_68,0);
    puVar4 = PTR_DAT_060754f8;
    puVar3 = PTR_DAT_06072e90;
    puVar2 = PTR_DAT_06071070;
    puVar1 = PTR_DAT_0606e300;
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 0x30) = uVar7;
      thunk_FUN_028d9024();
      *(undefined8 *)(lVar6 + 0x38) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x38),param_2);
      *(undefined8 *)(lVar6 + 0x88) = *(undefined8 *)(param_3 + 0x18);
      thunk_FUN_028d9024();
      *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      thunk_FUN_028d9024();
      *(undefined8 *)(lVar6 + 0x40) = *(undefined8 *)(param_1 + 0x20);
      thunk_FUN_028d9024();
      *(undefined4 *)(lVar6 + 0x48) = *(undefined4 *)(param_1 + 0x28);
      *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)(param_1 + 0x30);
      thunk_FUN_028d9024();
      *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_1 + 0x40);
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060711c8;
      uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar4,*(undefined8 *)puVar1,0);
      *(undefined8 *)(lVar6 + 0x20) = uVar7;
      thunk_FUN_028d9024();
      uVar7 = _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___GetMetaData_g__GetEventId_8_0_295b46c
                        ();
      *(undefined8 *)(lVar6 + 0x28) = uVar7;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_0606d950;
      uVar7 = System_DateTime__get_UtcNow_4e937d0(0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeSeconds_2d091c4(uVar7,0);
      *(undefined8 *)(lVar6 + 0x50) = uVar7;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_06075120;
      puVar1 = PTR_DAT_0606d8f8;
      uVar5 = UnityEngine_Application__get_internetReachability_582fb30(0);
      if (uVar5 < 3) {
        uVar9 = *(undefined4 *)(&UNK_012b60f4 + (long)(int)uVar5 * 4);
      }
      else {
        uVar9 = 2;
      }
      *(undefined4 *)(lVar6 + 0x60) = uVar9;
      uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
      uVar7 = 0;
      if ((uVar8 & 1) != 0) {
        if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
           (lVar10 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x28), lVar10 == 0))
        goto LAB_02a59494;
        uVar7 = *(undefined8 *)(lVar10 + 0x10);
      }
      *(undefined8 *)(lVar6 + 0x68) = uVar7;
      thunk_FUN_028d9024();
      uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
      if ((uVar8 & 1) == 0) {
        uVar9 = 0;
      }
      else {
        if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
           (lVar10 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x28), lVar10 == 0))
        goto LAB_02a59494;
        uVar9 = *(undefined4 *)(lVar10 + 0x20);
      }
      *(undefined4 *)(lVar6 + 0x70) = uVar9;
      if (*(long *)(param_1 + 0x10) != 0) {
        uVar7 = _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper__GetUserMetaData_295b528
                          ();
        *(undefined8 *)(lVar6 + 0x78) = uVar7;
                    /* try { // try from 02a59470 to 02b59533 has its CatchHandler @ 02a59470
                       catch() { ... } // from try @ 02a59470 with catch @ 02a59470
                       catch() { ... } // from try @ 02a59a90 with catch @ 02a59470
                       catch() { ... } // from try @ 02a59bd4 with catch @ 02a59470
                       catch() { ... } // from try @ 02a59c40 with catch @ 02a59470
                       catch() { ... } // from try @ 02a59c74 with catch @ 02a59470 */
        thunk_FUN_028d9024();
        return lVar6;
      }
    }
  }
LAB_02a59494:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

