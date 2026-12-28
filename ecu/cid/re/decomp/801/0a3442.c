// Key_InjectFromConsole @ ram:000a3442  (192 bytes)

/* Test console: roller 0x83 or press 0x84; inferred: read in the code, not tried in the emulator */

int Key_InjectFromConsole(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  byte local_b [3];
  
  local_b[2] = 0;
  uVar1 = (param_1 & 0xff) - 1;
  if (uVar1 < 2) {
    local_b[1] = 0x83;
    local_b[0] = 8;
    local_b[2] = param_3;
    Key_HandleKeyEventFrame(local_b);
  }
  else if (uVar1 == 2) {
    local_b[1] = 0x84;
    local_b[0] = 1;
    Key_HandleKeyEventFrame(local_b);
    local_b[0] = local_b[0] & 0xfc;
    Key_HandleKeyEventFrame(local_b);
  }
  return (param_2 & 0xff) - 1;
}


/* ---- disassembly ----
ram:000a3442  add -0xc,sp
ram:000a3444  st.w lp,0x8[sp]
ram:000a3448  st.w r29,0x4[sp]
ram:000a344c  zxb r6
ram:000a344e  mov r7,r29
ram:000a3450  zxb r29
ram:000a3452  sxb r8
ram:000a3454  st.b r0,0x1[sp]
ram:000a3458  movea 0x1,sp,r16
ram:000a345c  addi 0x1,r16,r17
ram:000a3460  st.b r0,0x0[r17]
ram:000a3464  movea 0x1,sp,r14
ram:000a3468  addi 0x2,r14,r15
ram:000a346c  st.b r0,0x0[r15]
ram:000a3470  mov r6,r10
ram:000a3472  add -0x1,r10
ram:000a3474  cmp 0x2,r10
ram:000a3476  bc 0x000a347e
ram:000a3478  be 0x000a34aa
ram:000a347a  cmp 0x4,r10
ram:000a347c  br 0x000a34f0
ram:000a347e  LAB_ram_000a347e: movea 0x83,r0,r13
ram:000a3482  st.b r13,0x2[sp]
ram:000a3486  ld.b 0x1[sp],r12
ram:000a348a  movea 0xf3,r0,r18
ram:000a348e  and r18,r12
ram:000a3490  ori 0x8,r12,r12
ram:000a3494  st.b r12,0x1[sp]
ram:000a3498  mov r8,r10
ram:000a349a  zxb r10
ram:000a349c  st.b r10,0x3[sp]
ram:000a34a0  movea 0x1,sp,r6
ram:000a34a4  jarl 0x000a15ca,lp
ram:000a34a8  br 0x000a34f0
ram:000a34aa  LAB_ram_000a34aa: movea 0x84,r0,r17
ram:000a34ae  st.b r17,0x2[sp]
ram:000a34b2  ld.b 0x1[sp],r16
ram:000a34b6  movea 0xf3,r0,r18
ram:000a34ba  and r18,r16
ram:000a34bc  st.b r16,0x1[sp]
ram:000a34c0  ld.b 0x1[sp],r14
ram:000a34c4  movea 0xfc,r0,r18
ram:000a34c8  and r18,r14
ram:000a34ca  ori 0x1,r14,r14
ram:000a34ce  st.b r14,0x1[sp]
ram:000a34d2  movea 0x1,sp,r6
ram:000a34d6  jarl 0x000a15ca,lp
ram:000a34da  ld.b 0x1[sp],r12
ram:000a34de  movea 0xfc,r0,r18
ram:000a34e2  and r18,r12
ram:000a34e4  st.b r12,0x1[sp]
ram:000a34e8  movea 0x1,sp,r6
ram:000a34ec  jarl 0x000a15ca,lp
ram:000a34f0  LAB_ram_000a34f0: mov r29,r10
ram:000a34f2  add -0x1,r10
ram:000a34f4  cmp 0x4,r10
ram:000a34f6  ld.w 0x8[sp],lp
ram:000a34fa  ld.w 0x4[sp],r29
ram:000a34fe  add 0xc,sp
ram:000a3500  jmp [lp]
*/
