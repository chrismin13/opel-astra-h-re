// CFuCC_OnIgnitionChange @ ram:00088e9e  (86 bytes)

/* Ignition on: 60 s and 3 s waiting times start */

void CFuCC_OnIgnitionChange(int param_1)

{
  if (*(int *)(param_1 + 0x1064) != *(int *)(param_1 + 0x106c)) {
    if (*(int *)(param_1 + 0x1064) == 0) {
      *(undefined1 *)(param_1 + 0x1069) = 1;
      *(int *)(param_1 + 0xa10) = DAT_ram_010d3fac + 60000;
      CCcMon_BrakeLightSwitch_StartDelay();
    }
    else {
      *(undefined1 *)(param_1 + 0x1069) = 0;
    }
    *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(param_1 + 0x1064);
  }
  return;
}


/* ---- disassembly ----
ram:00088e9e  add -0x8,sp
ram:00088ea0  st.w lp,0x4[sp]
ram:00088ea4  st.w r29,0x0[sp]
ram:00088ea8  mov r6,r29
ram:00088eaa  ld.w 0x106c[r29],r17
ram:00088eae  ld.w 0x1064[r29],r16
ram:00088eb2  cmp r17,r16
ram:00088eb4  be 0x00088ee8
ram:00088eb6  ld.w 0x1064[r29],r15
ram:00088eba  cmp r0,r15
ram:00088ebc  bne 0x00088edc
ram:00088ebe  mov 0x1,r14
ram:00088ec0  st.b r14,0x1069[r29]
ram:00088ec4  movhi 0x10d,r0,r13
ram:00088ec8  ld.w 0x3fac[r13],r13
ram:00088ecc  ori 0xea60,r0,r12
ram:00088ed0  add r12,r13
ram:00088ed2  st.w r13,0xa10[r29]
ram:00088ed6  jarl 0x00083522,lp
ram:00088eda  br 0x00088ee0
ram:00088edc  LAB_ram_00088edc: st.b r0,0x1069[r29]
ram:00088ee0  LAB_ram_00088ee0: ld.w 0x1064[r29],r11
ram:00088ee4  st.w r11,0x106c[r29]
ram:00088ee8  LAB_ram_00088ee8: ld.w 0x4[sp],lp
ram:00088eec  ld.w 0x0[sp],r29
ram:00088ef0  add 0x8,sp
ram:00088ef2  jmp [lp]
*/
