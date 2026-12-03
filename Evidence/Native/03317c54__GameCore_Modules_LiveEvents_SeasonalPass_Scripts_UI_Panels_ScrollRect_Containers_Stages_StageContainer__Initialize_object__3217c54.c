/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_3217C54* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_3217C54* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__Initialize_object__3217c54
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
               int param_5,long *param_6)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  if ((bRam00000000064713d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_06070a98);
                    /* try { // try from 03317cac to 03417caf has its CatchHandler @ 03317cbc */
                    /* try { // try from 03317cb0 to 03417cd3 has its CatchHandler @ 03317a9c */
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03317be0 with catch @ 03317cb8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03317c00 with catch @ 03317cbc
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 03317cac with catch @ 03317cbc
                        */
    FUN_028c25b8(PTR_DAT_0607ca40);
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 03317cd4 to 03417cd7 has its CatchHandler @ 03317ce4 */
    FUN_028c25b8(PTR_DAT_0607c858);
    bRam00000000064713d1 = 1;
  }
  if (param_6 != (long *)0x0) {
                    /* catch() { ... } // from try @ 03317cd4 with catch @ 03317ce4 */
                    /* try { // try from 03317cf0 to 03417cfb has its CatchHandler @ 03317d10 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607c858 + 0x130);
                    /* try { // try from 03317cfc to 03417d07 has its CatchHandler @ 03317a9c */
                    /* try { // try from 03317d08 to 03417d0f has its CatchHandler @ 03317d10 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 03317cf0 with catch @ 03317d10
                       catch(type#2 @ 00000000) { ... } // from try @ 03317d08 with catch @ 03317d10
                        */
                    /* try { // try from 03317d14 to 03417e57 has its CatchHandler @ 03317d14
                       catch() { ... } // from try @ 03317d14 with catch @ 03317d14
                       catch() { ... } // from try @ 03317eb0 with catch @ 03317d14
                       catch() { ... } // from try @ 03317f1c with catch @ 03317d14
                       catch() { ... } // from try @ 03317f68 with catch @ 03317d14 */
    if ((bVar1 <= *(byte *)(*param_6 + 0x130)) &&
       (*(long *)(*(long *)(*param_6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607c858))
    {
      *(long *)(param_4 + 0x78) = (long)param_6;
      thunk_FUN_028d9024((long *)(param_4 + 0x78),param_6);
      lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if ((lVar3 != 0) &&
         (((lVar3 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                              (lVar3,*(undefined8 *)PTR_DAT_0607ca40), lVar3 != 0 &&
           (*(long *)(lVar3 + 0x80) != 0)) &&
          (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar3 + 0x80),0),
          lVar3 != 0)))) {
        uVar9 = UnityEngine_Transform__get_position_5873c08(lVar3,0);
        puVar2 = PTR_DAT_06070a98;
        plVar8 = *(long **)(param_4 + 0x30);
        uStack_80 = 0;
        uStack_78 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_80,*(undefined8 *)PTR_DAT_06070a98);
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        if (plVar8 != (long *)0x0) {
          uStack_68 = 0;
          uStack_70 = 0;
          uStack_60 = 0;
          (**(code **)(*plVar8 + 0x1a8))
                    (plVar8,param_5,param_6,uStack_80,uStack_78,&uStack_70,
                     *(undefined8 *)(*plVar8 + 0x1b0));
          plVar8 = *(long **)(param_4 + 0x40);
          uStack_a8 = 0;
          uStack_a0 = 0;
          System_Nullable_Vector3____ctor_37dc328
                    (uVar9,param_2,param_3,&uStack_a8,*(undefined8 *)puVar2);
          if (plVar8 != (long *)0x0) {
            uStack_68 = 0;
            uStack_70 = 0;
            uStack_60 = 0;
            (**(code **)(*plVar8 + 0x1a8))
                      (plVar8,param_5,param_6,uStack_a8,uStack_a0,&uStack_70,
                       *(undefined8 *)(*plVar8 + 0x1b0));
            lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_SeasonalPass_2ac9f84
                              (param_4,0);
            if ((lVar3 != 0) &&
               (plVar8 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                           (lVar3,0), plVar8 != (long *)0x0)) {
                    /* try { // try from 03317e58 to 03417e67 has its CatchHandler @ 03317f24 */
              lVar3 = *plVar8;
              uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                do {
                    /* try { // try from 03317e78 to 03417eaf has its CatchHandler @ 03317f28 */
                  if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
                    puVar4 = (undefined8 *)(lVar3 + (long)(*piVar7 + 2) * 0x10 + 0x138);
                    goto LAB_03317eb0;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,2);
LAB_03317eb0:
                    /* try { // try from 03317eb0 to 03417f17 has its CatchHandler @ 03317d14 */
              uVar6 = (*(code *)*puVar4)(plVar8,puVar4[1]);
              iVar5 = (int)(uVar6 >> 0x20);
              if ((uVar6 & 0xff) == 0) {
                iVar5 = 1;
              }
              _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetTemplate_2aca014
                        (0,param_4,param_5 + -1 < iVar5,0);
              if (*(long *)(param_4 + 0x48) != 0) {
                _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator__Initialize_2abeaa4
                          (*(long *)(param_4 + 0x48),param_5,param_5 + -1 < iVar5,0);
                _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetActiveLineObject_2ac9ff4
                          (param_4,0 < param_5,0);
                return;
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 03317f18 to 03417f1b has its CatchHandler @ 03317f28 */
                    /* try { // try from 03317f1c to 03417f3f has its CatchHandler @ 03317d14 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03317e58 with catch @ 03317f24
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03317e78 with catch @ 03317f28
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 03317f18 with catch @ 03317f28
                        */
  return;
}

