/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetBackgroundSprite
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetBackgroundSprite (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetBackgroundSprite
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetBackgroundSprite
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetBackgroundSprite_2aa949c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long *param_6)

{
  undefined *puVar1;
  byte bVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  
  if ((bRam000000000646e676 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c5c8);
    bRam000000000646e676 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(char *)(param_5 + 0x138) == '\0') {
    if ((bRam0000000006471f48 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607a6b8,param_6,*(undefined8 *)PTR_DAT_0607c5c8);
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam0000000006471f48 = 1;
    }
    uVar6 = *(undefined8 *)(param_5 + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (param_6 == (long *)0x0) {
LAB_039c2360:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *param_6;
    plVar3 = *(long **)(param_5 + 0x38);
    uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar5 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_039c2324;
        }
        uVar5 = uVar5 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_6,*(long *)PTR_DAT_0607a6b8,3);
LAB_039c2324:
    uVar5 = (*(code *)*puVar4)(param_6,puVar4[1]);
    if (plVar3 == (long *)0x0) goto LAB_039c2360;
    lVar7 = 0x80;
    if ((uVar5 & 1) == 0) {
      lVar7 = 0xb0;
    }
    lVar7 = *(long *)(param_5 + lVar7);
  }
  else {
    plVar3 = *(long **)(param_5 + 0x38);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *(long *)(param_5 + 0x110);
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006482e91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar7,0);
    bRam0000000006482e91 = 1;
  }
  plVar9 = plVar3 + 0x1b;
  lVar10 = *plVar9;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
  if ((uVar5 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (lVar7 != 0) {
      UnityEngine_Sprite__get_rect_5876590(lVar7,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
      param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      *(bool *)(plVar3 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
      uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar11 = 0;
LAB_05a53468:
      bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar11,0);
      *(byte *)((long)plVar3 + 0x39) = bVar2 & 1;
      plVar3[0x1b] = lVar7;
      thunk_FUN_028d9024(plVar9,lVar7);
      UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar3);
      (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
      UnityEngine_UI_Image__TrackSprite_5960340(plVar3);
      return;
    }
  }
  else {
    lVar10 = *plVar9;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar10,lVar7,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (*plVar9 != 0) {
      UnityEngine_Sprite__get_rect_5876590(*plVar9,0);
      fVar12 = param_3;
      fVar13 = param_4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
      if ((uVar5 & 1) == 0) {
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        fVar12 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
        fVar13 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
      }
      else {
        if (lVar7 == 0) goto LAB_05a534c4;
        UnityEngine_Sprite__get_rect_5876590(lVar7,0);
      }
      *(bool *)(plVar3 + 7) = param_3 == fVar12 && param_4 == fVar13;
      if (plVar3[0x1b] != 0) {
        uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar3[0x1b],0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
        uVar11 = 0;
        if ((uVar5 & 1) != 0) {
          if (lVar7 == 0) goto LAB_05a534c4;
          uVar11 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        goto LAB_05a53468;
      }
    }
  }
LAB_05a534c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

