/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.StraightProgressionBarView$$SetInnerText
void _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__SetInnerText (_GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.StraightProgressionBarView$$SetInnerText
   void _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__SetInnerText
   (_GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView_o* __this, System_String_o*
   text, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__SetInnerText_2aebdc8
                (ulong param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
                    /* catch() { ... } // from try @ 02beba08 with catch @ 02bebdc8 */
                    /* catch() { ... } // from try @ 02bebb08 with catch @ 02bebdcc */
                    /* catch() { ... } // from try @ 02bebd30 with catch @ 02bebdd0 */
                    /* catch() { ... } // from try @ 02bebc38 with catch @ 02bebdd4
                       catch() { ... } // from try @ 02bebd74 with catch @ 02bebdd4 */
                    /* catch() { ... } // from try @ 02beba38 with catch @ 02bebdd8
                       catch() { ... } // from try @ 02bebd68 with catch @ 02bebdd8 */
                    /* catch() { ... } // from try @ 02beba00 with catch @ 02bebddc */
                    /* catch() { ... } // from try @ 02bebd60 with catch @ 02bebde0 */
  uVar1 = param_1;
  if ((bRam000000000646e891 & 1) == 0) {
                    /* catch() { ... } // from try @ 02bebbb0 with catch @ 02bebde4
                       catch() { ... } // from try @ 02bebc54 with catch @ 02bebde4 */
                    /* catch() { ... } // from try @ 02bebd24 with catch @ 02bebde8
                       catch() { ... } // from try @ 02bebd64 with catch @ 02bebde8 */
    uVar1 = FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e891 = 1;
  }
  plVar3 = *(long **)(param_1 + 0x48);
  if (plVar3 == (long *)0x0) {
    return uVar1;
  }
                    /* try { // try from 02bebe00 to 02cebe17 has its CatchHandler @ 02bebe60 */
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02bebe18 to 02cebe4f has its CatchHandler @ 02beb914 */
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
  uVar1 = System_String__op_Inequality_4d37bc4(uVar2,param_2,0);
  if ((uVar1 & 1) != 0) {
    uVar1 = (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
  }
  return uVar1;
}

