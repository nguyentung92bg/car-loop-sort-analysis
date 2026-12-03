/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$GetTimerText
System_String_o* _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__GetTimerText (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$GetTimerText
   System_String_o* _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__GetTimerText
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__GetTimerText_2aecd94(long param_1)

{
  char cVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_0606d9e0;
  if ((bRam000000000646e898 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9e0);
                    /* try { // try from 02becdc4 to 02cecdc7 has its CatchHandler @ 02beceac */
    bRam000000000646e898 = 1;
  }
  lVar5 = *(long *)puVar2;
  plVar4 = *(long **)(param_1 + 0x30);
  cVar1 = *(char *)(param_1 + 0x28);
  lVar3 = *(long *)(lVar5 + 0x38);
  if (lVar3 == 0) {
                    /* try { // try from 02becde0 to 02cecde7 has its CatchHandler @ 02beceb8 */
    FUN_028afdac(lVar5);
    lVar3 = *(long *)(lVar5 + 0x38);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
  }
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02bece04 to 02cece1f has its CatchHandler @ 02bececc */
  lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
  }
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 02bece2c to 02cece43 has its CatchHandler @ 02beced0 */
                    /* WARNING: Could not recover jumptable at 0x02bece44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x568))
              (plVar4,cVar1 != '\0',**(undefined8 **)(lVar3 + 0xb8),*(undefined8 *)(*plVar4 + 0x570)
              );
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

