// CFuCC_OnIgnitionChange @ ram:0008994c  (86 bytes)

/* Ignition on: 60 s and 3 s waiting times start */

void CFuCC_OnIgnitionChange(int param_1)

{
  if (*(int *)(param_1 + 0x1064) != *(int *)(param_1 + 0x106c)) {
    if (*(int *)(param_1 + 0x1064) == 0) {
      *(undefined1 *)(param_1 + 0x1069) = 1;
      *(int *)(param_1 + 0xa10) = DAT_ram_010d48d4 + 60000;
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
ram:0008994c  add -0x8,sp
ram:0008994e  st.w lp,0x4[sp]
ram:00089952  st.w r29,0x0[sp]
ram:00089956  mov r6,r29
ram:00089958  ld.w 0x106c[r29],r17
ram:0008995c  ld.w 0x1064[r29],r16
ram:00089960  cmp r17,r16
ram:00089962  be 0x00089996
ram:00089964  ld.w 0x1064[r29],r15
ram:00089968  cmp r0,r15
ram:0008996a  bne 0x0008998a
ram:0008996c  mov 0x1,r14
ram:0008996e  st.b r14,0x1069[r29]
ram:00089972  movhi 0x10d,r0,r13
ram:00089976  ld.w 0x48d4[r13],r13
ram:0008997a  ori 0xea60,r0,r12
ram:0008997e  add r12,r13
ram:00089980  st.w r13,0xa10[r29]
ram:00089984  jarl 0x00083fd0,lp
ram:00089988  br 0x0008998e
ram:0008998a  LAB_ram_0008998a: st.b r0,0x1069[r29]
ram:0008998e  LAB_ram_0008998e: ld.w 0x1064[r29],r11
ram:00089992  st.w r11,0x106c[r29]
ram:00089996  LAB_ram_00089996: ld.w 0x4[sp],lp
ram:0008999a  ld.w 0x0[sp],r29
ram:0008999e  add 0x8,sp
ram:000899a0  jmp [lp]
*/
