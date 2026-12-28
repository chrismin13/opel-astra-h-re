// DisplayCtrl_SwitchPanel @ ram:00042054  (144 bytes)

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
ram:00042054  add -0x8,sp
ram:00042056  st.w lp,0x4[sp]
ram:0004205a  st.w r29,0x0[sp]
ram:0004205e  mov r6,r29
ram:00042060  zxb r29
ram:00042062  mov r29,r17
ram:00042064  cmp r0,r17
ram:00042066  bne 0x000420a2
ram:00042068  jarl 0x00041fbc,lp
ram:0004206c  ld.bu 0x22c[r10],r10
ram:00042070  cmp r0,r10
ram:00042072  be 0x000420a2
ram:00042074  movhi 0x10d,r0,r1
ram:00042078  set1 0x7,0x49a8[r1]
ram:0004207c  mov 0x0,r6
ram:0004207e  jarl 0x0001214c,lp
ram:00042082  jarl 0x00041fbc,lp
ram:00042086  movea 0xc,r10,r6
ram:0004208a  jarl 0x000455e0,lp
ram:0004208e  jarl 0x000a3f34,lp
ram:00042092  movea 0xb5,r0,r6
ram:00042096  movea 0xc8,r0,r7
ram:0004209a  mov 0xc,r8
ram:0004209c  jarl 0x0003a03c,lp
ram:000420a0  br 0x000420d8
ram:000420a2  LAB_ram_000420a2: mov r29,r16
ram:000420a4  cmp r0,r16
ram:000420a6  be 0x000420d8
ram:000420a8  movhi 0x10d,r0,r1
ram:000420ac  clr1 0x7,0x49a8[r1]
ram:000420b0  mov 0x0,r6
ram:000420b2  jarl 0x0001214c,lp
ram:000420b6  jarl 0x00041fbc,lp
ram:000420ba  movea 0xc,r10,r6
ram:000420be  jarl 0x000455e0,lp
ram:000420c2  jarl 0x000a3f2a,lp
ram:000420c6  movea 0xb5,r0,r6
ram:000420ca  mov 0xc,r7
ram:000420cc  jarl 0x0003a25c,lp
ram:000420d0  jarl 0x00041fbc,lp
ram:000420d4  st.b r29,0x22c[r10]
ram:000420d8  LAB_ram_000420d8: ld.w 0x4[sp],lp
ram:000420dc  ld.w 0x0[sp],r29
ram:000420e0  add 0x8,sp
ram:000420e2  jmp [lp]
*/
