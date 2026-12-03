/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* __this, int32_t index, Il2CppObject* info, const MethodInfo_32B316C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   __this, int32_t index, Il2CppObject* info, const MethodInfo_32B316C* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__Initialize_object__32b316c
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((bRam0000000006471409 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079068);
    bRam0000000006471409 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079068 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079068))
    {
      *(long **)(param_1 + 0x40) = param_3;
      thunk_FUN_028d9024();
      _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer__SetUsername_29f8de0
                (param_1,0);
      if ((bRam000000000646e0c8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713b0,0);
        FUN_028c25b8(PTR_DAT_060790c8);
        bRam000000000646e0c8 = 1;
      }
      if ((*(long *)(param_1 + 0x30) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar4 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
        puVar3 = PTR_DAT_060790c8;
        if (*(long *)(param_1 + 0x30) != 0) {
          lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
          if (lVar4 != 0) {
            uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
              bRam000000000648113c = 1;
            }
            lVar6 = *(long *)(lVar4 + 0x18);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x10);
              lVar9 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar2 = *(uint *)(lVar6 + 0x18);
                if (uVar2 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                  puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
                  *puVar8 = uVar5;
                  thunk_FUN_028d9024(puVar8,uVar5);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar6,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar4 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

