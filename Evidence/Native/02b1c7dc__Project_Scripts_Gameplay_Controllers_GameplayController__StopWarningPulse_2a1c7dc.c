/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$StopWarningPulse
void _Project_Scripts_Gameplay_Controllers_GameplayController__StopWarningPulse (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$StopWarningPulse
   void _Project_Scripts_Gameplay_Controllers_GameplayController__StopWarningPulse
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__StopWarningPulse_2a1c7dc
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  
                    /* try { // try from 02b1c7e0 to 02c1c853 has its CatchHandler @ 02b1c894 */
  if ((bRam000000000646e206 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_06079cd8);
    bRam000000000646e206 = 1;
  }
  puVar5 = PTR_DAT_06079cd8;
  puVar4 = PTR_DAT_060702a0;
  plVar8 = (long *)(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (*plVar8 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*plVar8,0,0);
  }
                    /* try { // try from 02b1c854 to 02c1c87f has its CatchHandler @ 02b1c6f4 */
  uVar6 = DG_Tweening_ShortcutExtensions__DOColor_2d550b8
                    (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                     *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),0x3f000000,
                     *(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,3,*(undefined8 *)puVar4);
  uVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
                    /* try { // try from 02b1c880 to 02c1c887 has its CatchHandler @ 02b1c890 */
                    /* try { // try from 02b1c888 to 02c1c8ab has its CatchHandler @ 02b1c6f4 */
  uVar6 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar6,uVar7,*(undefined8 *)puVar5);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1c7c8 with catch @ 02b1c88c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1c880 with catch @ 02b1c890
                        */
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1c7e0 with catch @ 02b1c894
                        */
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

