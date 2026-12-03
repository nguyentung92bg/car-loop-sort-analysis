/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$ResetPanel
void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__ResetPanel (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$ResetPanel
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__ResetPanel
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__ResetPanel_2a4a0fc(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (*(long *)(param_1 + 0x70) != 0) {
    TMPro_TMP_Text__set_alpha_577e5a8(0,*(long *)(param_1 + 0x70),0);
    if (*(long *)(param_1 + 0x78) != 0) {
      lVar1 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x78),0);
      if (*(long *)(param_1 + 0x88) != 0) {
        lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x88),0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar2 != 0) {
          puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388(*puVar3,puVar3[1],puVar3[2],lVar2,0);
          if (lVar1 != 0) {
            if (pcRam0000000006480e40 == (code *)0x0) {
              pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
            }
            (*pcRam0000000006480e40)(lVar1,&stack0xffffffffffffffd0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

