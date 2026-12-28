// CFuSettings_OnItemSelected @ ram:0009961c  (452 bytes)

/* Selection in the settings */

void CFuSettings_OnItemSelected(int param_1,char param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    CSettingsScreen_OnItemSelected(param_1 + 0x80,param_2,param_3,param_4);
  }
  else if (param_1 + 0x62e8 == *(int *)(param_1 + 0x7c)) {
    if (param_4 == '\x02') {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): REQUEST FU SETTINGS OF FU AUDIO");
      local_18 = (int *)FuRuCom_GetBuffer(6);
      if (local_18 != (int *)0x0) {
        *(undefined2 *)(local_18 + 1) = 6;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = 0xd;
        *(undefined1 *)(*local_18 + 2) = 3;
        *(undefined1 *)(*local_18 + 3) = 0x80;
        *(undefined1 *)(*local_18 + 4) = 0;
        *(undefined1 *)(*local_18 + 5) = 1;
        cs_call_subscribers(0x5f,&local_18,4);
      }
    }
    else if (param_4 == '\x03') {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): System Settings screen activated");
      CFuSettings_OpenScreen(param_1,param_1 + 0x80);
    }
  }
  else if (param_1 + 0x80 == *(int *)(param_1 + 0x7c)) {
    if ((param_4 == '\0') && (param_2 == '\0')) {
      CFuSettings_OpenScreen(param_1,param_1 + 0x62e8);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x62f0),3);
      return;
    }
    CSettingsScreen_OnItemSelected(param_1 + 0x80,param_2,param_3,param_4);
  }
  else {
    CSettingsRootScreen_OnItemSelected(param_1 + 0x62e8,param_2,param_3,param_4);
  }
  if ((param_4 == '\0') && (param_2 == '\0')) {
    CFuSettings_GoToMain(param_1);
  }
  else if (param_4 == -2) {
    CFuSettings_GoToMain(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009961c  addi -0x18,sp,sp
ram:00099620  st.w lp,0x14[sp]
ram:00099624  st.w r26,0x10[sp]
ram:00099628  st.w r27,0xc[sp]
ram:0009962c  st.w r28,0x8[sp]
ram:00099630  st.w r29,0x4[sp]
ram:00099634  mov r6,r29
ram:00099636  mov r7,r27
ram:00099638  zxb r27
ram:0009963a  mov r8,r26
ram:0009963c  zxb r26
ram:0009963e  mov r9,r28
ram:00099640  zxb r28
ram:00099642  jarl 0x000392aa,lp
ram:00099646  cmp r0,r10
ram:00099648  bne 0x0009964e
ram:0009964a  jr 0x00099790
ram:0009964e  LAB_ram_0009964e: ld.w 0x7c[r29],r17
ram:00099652  movea 0x62e8,r29,r16
ram:00099656  cmp r17,r16
ram:00099658  bne 0x00099736
ram:0009965a  mov r28,r15
ram:0009965c  cmp 0x2,r15
ram:0009965e  bne 0x0009970a
ram:00099660  ld.w 0x5c[r29],r6
ram:00099664  jarl 0x0002e140,lp
ram:00099668  mov r10,r6
ram:0009966a  mov 0x8,r7
ram:0009966c  jarl 0x0002e1d4,lp
ram:00099670  mov 0xd6884,r6
ram:00099676  jarl 0x0002e230,lp
ram:0009967a  mov 0x6,r6
ram:0009967c  jarl 0x0006d284,lp
ram:00099680  st.w r10,0x0[sp]
ram:00099684  ld.w 0x0[sp],r14
ram:00099688  cmp r0,r14
ram:0009968a  bne 0x00099690
ram:0009968c  jr 0x000997a4
ram:00099690  LAB_ram_00099690: ld.w 0x0[sp],r13
ram:00099694  mov 0x6,r12
ram:00099696  st.h r12,0x4[r13]
ram:0009969a  ld.w 0x0[sp],r11
ram:0009969e  ld.w 0x0[r11],r10
ram:000996a2  movea 0x46,r0,r17
ram:000996a6  st.b r17,0x0[r10]
ram:000996aa  ld.w 0x0[sp],r15
ram:000996ae  ld.w 0x0[r15],r16
ram:000996b2  add 0x1,r16
ram:000996b4  mov 0xd,r14
ram:000996b6  st.b r14,0x0[r16]
ram:000996ba  ld.w 0x0[sp],r12
ram:000996be  ld.w 0x0[r12],r13
ram:000996c2  add 0x2,r13
ram:000996c4  mov 0x3,r11
ram:000996c6  st.b r11,0x0[r13]
ram:000996ca  ld.w 0x0[sp],r17
ram:000996ce  ld.w 0x0[r17],r10
ram:000996d2  add 0x3,r10
ram:000996d4  movea 0x80,r0,r16
ram:000996d8  st.b r16,0x0[r10]
ram:000996dc  ld.w 0x0[sp],r14
ram:000996e0  ld.w 0x0[r14],r15
ram:000996e4  add 0x4,r15
ram:000996e6  st.b r0,0x0[r15]
ram:000996ea  ld.w 0x0[sp],r12
ram:000996ee  ld.w 0x0[r12],r13
ram:000996f2  add 0x5,r13
ram:000996f4  mov 0x1,r11
ram:000996f6  st.b r11,0x0[r13]
ram:000996fa  movea 0x0,sp,r7
ram:000996fe  movea 0x5f,r0,r6
ram:00099702  mov 0x4,r8
ram:00099704  jarl 0x00039aae,lp
ram:00099708  br 0x000997a4
ram:0009970a  LAB_ram_0009970a: mov r28,r10
ram:0009970c  cmp 0x3,r10
ram:0009970e  bne 0x000997a4
ram:00099710  ld.w 0x5c[r29],r6
ram:00099714  jarl 0x0002e140,lp
ram:00099718  mov r10,r6
ram:0009971a  mov 0x8,r7
ram:0009971c  jarl 0x0002e1d4,lp
ram:00099720  mov 0xd6844,r6
ram:00099726  jarl 0x0002e230,lp
ram:0009972a  mov r29,r6
ram:0009972c  movea 0x80,r29,r7
ram:00099730  jarl 0x000993c2,lp
ram:00099734  br 0x000997a4
ram:00099736  LAB_ram_00099736: ld.w 0x7c[r29],r17
ram:0009973a  movea 0x80,r29,r16
ram:0009973e  cmp r17,r16
ram:00099740  bne 0x0009977a
ram:00099742  mov r28,r15
ram:00099744  cmp r0,r15
ram:00099746  bne 0x00099764
ram:00099748  mov r27,r14
ram:0009974a  cmp r0,r14
ram:0009974c  bne 0x00099764
ram:0009974e  mov r29,r6
ram:00099750  movea 0x62e8,r29,r7
ram:00099754  jarl 0x000993c2,lp
ram:00099758  ld.w 0x62f0[r29],r6
ram:0009975c  mov 0x3,r7
ram:0009975e  jarl 0x0008cf94,lp
ram:00099762  br 0x000997c6
ram:00099764  LAB_ram_00099764: movea 0x80,r29,r6
ram:00099768  mov r27,r13
ram:0009976a  mov r13,r7
ram:0009976c  mov r26,r12
ram:0009976e  mov r12,r8
ram:00099770  mov r28,r11
ram:00099772  mov r11,r9
ram:00099774  jarl 0x0009d566,lp
ram:00099778  br 0x000997a4
ram:0009977a  LAB_ram_0009977a: movea 0x62e8,r29,r6
ram:0009977e  mov r27,r10
ram:00099780  mov r10,r7
ram:00099782  mov r26,r17
ram:00099784  mov r17,r8
ram:00099786  mov r28,r16
ram:00099788  mov r16,r9
ram:0009978a  jarl 0x0009ce0e,lp
ram:0009978e  br 0x000997a4
ram:00099790  LAB_ram_00099790: movea 0x80,r29,r6
ram:00099794  mov r27,r15
ram:00099796  mov r15,r7
ram:00099798  mov r26,r14
ram:0009979a  mov r14,r8
ram:0009979c  mov r28,r13
ram:0009979e  mov r13,r9
ram:000997a0  jarl 0x0009d566,lp
ram:000997a4  LAB_ram_000997a4: mov r28,r12
ram:000997a6  cmp r0,r12
ram:000997a8  bne 0x000997b8
ram:000997aa  mov r27,r11
ram:000997ac  cmp r0,r11
ram:000997ae  bne 0x000997b8
ram:000997b0  mov r29,r6
ram:000997b2  jarl 0x00099926,lp
ram:000997b6  br 0x000997c6
ram:000997b8  LAB_ram_000997b8: mov r28,r10
ram:000997ba  addi -0xfe,r10,r0
ram:000997be  bne 0x000997c6
ram:000997c0  mov r29,r6
ram:000997c2  jarl 0x00099926,lp
ram:000997c6  LAB_ram_000997c6: ld.w 0x14[sp],lp
ram:000997ca  ld.w 0x4[sp],r29
ram:000997ce  ld.w 0x8[sp],r28
ram:000997d2  ld.w 0xc[sp],r27
ram:000997d6  ld.w 0x10[sp],r26
ram:000997da  addi 0x18,sp,sp
ram:000997de  jmp [lp]
*/
