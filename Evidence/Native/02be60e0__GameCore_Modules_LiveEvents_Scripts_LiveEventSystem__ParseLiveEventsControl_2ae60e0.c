/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseLiveEventsControl
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseLiveEventsControl (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseLiveEventsControl
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseLiveEventsControl
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseLiveEventsControl_2ae60e0
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  
  puVar5 = PTR_DAT_06071038;
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e876 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d340);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0607d348);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0607d350);
    bRam000000000646e876 = 1;
  }
  uVar9 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) == 0) {
    uVar9 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  else {
    lVar7 = **(long **)(*(long *)puVar5 + 0xb8);
    if (lVar7 == 0) goto LAB_02be6278;
    uVar9 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (lVar7,*(undefined8 *)PTR_DAT_0607d350,
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                       *(undefined8 *)PTR_DAT_06073050);
  }
  uVar6 = System_String__IsNullOrEmpty_4d38190(uVar9,0);
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar9,*(undefined8 *)PTR_DAT_0607d340);
    if (lVar7 == 0) goto LAB_02be6240;
  }
  else {
LAB_02be6240:
                    /* try { // try from 02be6240 to 02ce62a3 has its CatchHandler @ 02be6240
                       catch() { ... } // from try @ 02be6240 with catch @ 02be6240
                       catch() { ... } // from try @ 02be64b0 with catch @ 02be6240
                       catch() { ... } // from try @ 02be65a4 with catch @ 02be6240
                       catch() { ... } // from try @ 02be6604 with catch @ 02be6240
                       catch() { ... } // from try @ 02be66e8 with catch @ 02be6240 */
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d348);
    _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl___ctor_2ae94f0();
  }
  if (param_1 != 0) {
    plVar8 = (long *)(param_1 + 0x68);
    *plVar8 = lVar7;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
LAB_02be6278:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

