/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<SetProgressBar>g__GetFillAmount|35_0
float _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__GetFillAmount_35_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b333fc) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<SetProgressBar>g__GetFillAmount|35_0
   float 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__GetFillAmount_35_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__GetFillAmount_35_0_2a333ac
                (long param_1)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar3 = 0.0;
  if (0 < *(int *)(lVar2 + 0x44)) {
    iVar1 = *(int *)(lVar2 + 0x40);
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    fVar4 = ((float)*(int *)(lVar2 + 0x44) / (float)iVar1) * 0.875 + 0.125;
    if (0.0 <= fVar4) {
      fVar3 = fVar4;
    }
  }
  return fVar3;
}

