/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$.ctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace___ctor (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$.ctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace___ctor
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace___ctor_2b25110(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_0607e448;
                    /* try { // try from 02c25114 to 02d2511b has its CatchHandler @ 02c252bc */
  if ((bRam000000000646ea9c & 1) == 0) {
                    /* try { // try from 02c25138 to 02d2513f has its CatchHandler @ 02c252b8 */
    FUN_028c25b8(PTR_DAT_0607e448);
    bRam000000000646ea9c = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

