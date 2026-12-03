/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyFeatureObject$$Initialize
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject__Initialize (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject_o* __this, _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* featureItem, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyFeatureObject$$Initialize
   void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject__Initialize
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject_o* __this,
   _GameCore_Modules_FeatureItem_Scripts_FeatureItemSO_o* featureItem, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyFeatureObject__Initialize_2a4cdd4
               (long param_1,long param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 uStack_14;
  
  if ((param_2 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x38),0);
    uStack_14 = *(undefined4 *)(param_2 + 0x44);
    plVar2 = *(long **)(param_1 + 0x30);
    uVar1 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x558))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

