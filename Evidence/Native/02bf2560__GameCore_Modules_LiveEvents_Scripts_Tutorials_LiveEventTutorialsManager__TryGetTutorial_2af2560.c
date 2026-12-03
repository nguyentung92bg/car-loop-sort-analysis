/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$TryGetTutorial
bool _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__TryGetTutorial (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, int32_t eventType, _GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_o** tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$TryGetTutorial
   bool _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__TryGetTutorial
   (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, int32_t
   eventType, _GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_o**
   tutorial, const MethodInfo* method); */

byte _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__TryGetTutorial_2af2560
               (long param_1,undefined4 param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  long lStack_28;
  
  if ((bRam000000000646e8c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d7c0);
    bRam000000000646e8c1 = 1;
  }
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    bVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                      (*(long *)(param_1 + 0x20),param_2,&lStack_28,*(undefined8 *)PTR_DAT_0607d7c0)
    ;
    bVar1 = bVar1 & lStack_28 != 0;
    if (bVar1 == 1) {
      uVar2 = (**(code **)(lStack_28 + 0x18))
                        (*(undefined8 *)(lStack_28 + 0x40),*(undefined8 *)(lStack_28 + 0x28));
    }
    else {
      uVar2 = 0;
    }
    *param_3 = uVar2;
    thunk_FUN_028d9024(param_3);
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

