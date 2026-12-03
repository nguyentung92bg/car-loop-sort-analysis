/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$AddEventTutorial
void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, int32_t eventType, System_Func_ILiveEventTutorial__o* getTutorialFunction, _GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_array* functionTutorials, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$AddEventTutorial
   void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial
   (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, int32_t
   eventType, System_Func_ILiveEventTutorial__o* getTutorialFunction,
   _GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_array*
   functionTutorials, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af2464
               (long param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((bRam000000000646e8c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d798);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e8c0 = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                (*(long *)(param_1 + 0x20),param_2,param_3,*(undefined8 *)PTR_DAT_0607d798),
     puVar1 = PTR_DAT_06076c98, param_4 != 0)) {
    if (0 < (int)*(ulong *)(param_4 + 0x18)) {
      uVar4 = 0;
      uVar2 = *(ulong *)(param_4 + 0x18) & 0xffffffff;
      do {
        if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar3 = *(undefined8 *)(param_4 + 0x20 + uVar4 * 8);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RegisterTutorial_29ab0f0(uVar3,0);
        uVar2 = (ulong)*(uint *)(param_4 + 0x18);
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < (long)(int)*(uint *)(param_4 + 0x18));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

