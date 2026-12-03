/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.BaseEvent$$get_LogKey
System_String_o* _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_LogKey (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.BaseEvent$$get_LogKey
   System_String_o* _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_LogKey
   (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_LogKey_2ae5254(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e856 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e856 = 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300(uVar2,0)
  ;
                    /* try { // try from 02be52c8 to 02ce536f has its CatchHandler @ 02be5078 */
                    /* WARNING: Could not recover jumptable at 0x02be52d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x268))(param_1,uVar2,*(undefined8 *)(*param_1 + 0x270));
  return;
}

