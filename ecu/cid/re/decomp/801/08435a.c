// CCcMon_RemoteBattery_Execute @ ram:0008435a  (134 bytes)

/* Latches at once, no debounce */

void CCcMon_RemoteBattery_Execute(int param_1,char param_2)

{
  CCcMon_RemoteBattery_Update(param_1);
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 4) == 0) && (param_2 != '\0')) {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x14) = DAT_ram_010d48d4;
    }
  }
  else if (((*(int *)(param_1 + 0xc) == 1) &&
           (60000 < (uint)(DAT_ram_010d48d4 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0008435a  add -0xc,sp
ram:0008435c  st.w lp,0x8[sp]
ram:00084360  st.w r28,0x4[sp]
ram:00084364  st.w r29,0x0[sp]
ram:00084368  mov r6,r29
ram:0008436a  mov r7,r28
ram:0008436c  zxb r28
ram:0008436e  mov r29,r6
ram:00084370  jarl 0x000842fa,lp
ram:00084374  ld.w 0xc[r29],r10
ram:00084378  cmp 0x1,r10
ram:0008437a  bc 0x00084380
ram:0008437c  be 0x000843a8
ram:0008437e  br 0x000843d0
ram:00084380  LAB_ram_00084380: ld.w 0x4[r29],r17
ram:00084384  cmp r0,r17
ram:00084386  bne 0x000843d0
ram:00084388  mov r28,r16
ram:0008438a  cmp r0,r16
ram:0008438c  be 0x000843d0
ram:0008438e  mov 0x1,r15
ram:00084390  st.b r15,0x8[r29]
ram:00084394  mov 0x1,r14
ram:00084396  st.w r14,0xc[r29]
ram:0008439a  movhi 0x10d,r0,r13
ram:0008439e  ld.w 0x48d4[r13],r13
ram:000843a2  st.w r13,0x14[r29]
ram:000843a6  br 0x000843d0
ram:000843a8  LAB_ram_000843a8: movhi 0x10d,r0,r11
ram:000843ac  ld.w 0x48d4[r11],r11
ram:000843b0  ld.w 0x14[r29],r10
ram:000843b4  mov r11,r12
ram:000843b6  sub r10,r12
ram:000843b8  ori 0xea60,r0,r17
ram:000843bc  cmp r17,r12
ram:000843be  bnh 0x000843d0
ram:000843c0  ld.w 0x4[r29],r16
ram:000843c4  cmp 0x1,r16
ram:000843c6  bne 0x000843d0
ram:000843c8  st.b r0,0x8[r29]
ram:000843cc  st.w r0,0xc[r29]
ram:000843d0  LAB_ram_000843d0: ld.w 0x8[sp],lp
ram:000843d4  ld.w 0x0[sp],r29
ram:000843d8  ld.w 0x4[sp],r28
ram:000843dc  add 0xc,sp
ram:000843de  jmp [lp]
*/
