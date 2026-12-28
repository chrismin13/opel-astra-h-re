// DisplayCtrl_SwitchPanel @ ram:00041f7a  (144 bytes)

/* (on) output bit 80h, backlight 0, panel supply P7.6, 200 ms alarm B5 before the light comes back
    */

void DisplayCtrl_SwitchPanel(char param_1)

{
  int iVar1;
  
  if ((param_1 == '\0') && (iVar1 = DisplayCtrl_Instance(), *(char *)(iVar1 + 0x22c) != '\0')) {
    g_output_bits = g_output_bits | 0x80;
    il_send(0);
    iVar1 = DisplayCtrl_Instance();
    CidDimming_Off(iVar1 + 0xc);
    panel_supply_off();
    alarm_set(0xb5,200,0xc);
  }
  else if (param_1 != '\0') {
    g_output_bits = g_output_bits & 0x7f;
    il_send(0);
    iVar1 = DisplayCtrl_Instance();
    CidDimming_Off(iVar1 + 0xc);
    panel_supply_on();
    alarm_cancel(0xb5,0xc);
    iVar1 = DisplayCtrl_Instance();
    *(char *)(iVar1 + 0x22c) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:00041f7a  add -0x8,sp
ram:00041f7c  st.w lp,0x4[sp]
ram:00041f80  st.w r29,0x0[sp]
ram:00041f84  mov r6,r29
ram:00041f86  zxb r29
ram:00041f88  mov r29,r17
ram:00041f8a  cmp r0,r17
ram:00041f8c  bne 0x00041fc8
ram:00041f8e  jarl 0x00041ee2,lp
ram:00041f92  ld.bu 0x22c[r10],r10
ram:00041f96  cmp r0,r10
ram:00041f98  be 0x00041fc8
ram:00041f9a  movhi 0x10d,r0,r1
ram:00041f9e  set1 0x7,0x4080[r1]
ram:00041fa2  mov 0x0,r6
ram:00041fa4  jarl 0x0001214c,lp
ram:00041fa8  jarl 0x00041ee2,lp
ram:00041fac  movea 0xc,r10,r6
ram:00041fb0  jarl 0x000454f4,lp
ram:00041fb4  jarl 0x000a3082,lp
ram:00041fb8  movea 0xb5,r0,r6
ram:00041fbc  movea 0xc8,r0,r7
ram:00041fc0  mov 0xc,r8
ram:00041fc2  jarl 0x0003a01e,lp
ram:00041fc6  br 0x00041ffe
ram:00041fc8  LAB_ram_00041fc8: mov r29,r16
ram:00041fca  cmp r0,r16
ram:00041fcc  be 0x00041ffe
ram:00041fce  movhi 0x10d,r0,r1
ram:00041fd2  clr1 0x7,0x4080[r1]
ram:00041fd6  mov 0x0,r6
ram:00041fd8  jarl 0x0001214c,lp
ram:00041fdc  jarl 0x00041ee2,lp
ram:00041fe0  movea 0xc,r10,r6
ram:00041fe4  jarl 0x000454f4,lp
ram:00041fe8  jarl 0x000a3078,lp
ram:00041fec  movea 0xb5,r0,r6
ram:00041ff0  mov 0xc,r7
ram:00041ff2  jarl 0x0003a23e,lp
ram:00041ff6  jarl 0x00041ee2,lp
ram:00041ffa  st.b r29,0x22c[r10]
ram:00041ffe  LAB_ram_00041ffe: ld.w 0x4[sp],lp
ram:00042002  ld.w 0x0[sp],r29
ram:00042006  add 0x8,sp
ram:00042008  jmp [lp]
*/
