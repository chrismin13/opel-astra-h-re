// CCcMonitor_GetDebounceTimes @ ram:00083d0c  (192 bytes)

/* Classes 1-4 (selector 9) or 5-8 (selector 10) for the test page and DPID */

void CCcMonitor_GetDebounceTimes(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c[0] = DAT_ram_000d3964;
  local_c[1] = DAT_ram_000d3965;
  local_c[2] = DAT_ram_000d3966;
  local_c[3] = DAT_ram_000d3967;
  uStack_8 = DAT_ram_000d3968;
  uStack_7 = DAT_ram_000d3969;
  uStack_6 = DAT_ram_000d396a;
  if ((param_2 == 9) || (param_2 == 10)) {
    if (param_2 == 9) {
      iVar2 = 1;
    }
    else {
      iVar2 = 5;
    }
    uVar1 = 0;
    do {
      local_c[uVar1] = (char)(((uint)(ushort)(&cc_debounce_ticks)[iVar2 + uVar1] * 500) / 0x9c4);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
    memcpy(param_1,local_c,4);
  }
  return;
}


/* ---- disassembly ----
ram:00083d0c  add -0xc,sp
ram:00083d0e  st.w lp,0x8[sp]
ram:00083d12  mov r6,lp
ram:00083d14  mov 0xd3964,r17
ram:00083d1a  movea 0x0,sp,r16
ram:00083d1e  ld.b 0x0[r17],r15
ram:00083d22  st.b r15,0x0[r16]
ram:00083d26  ld.b 0x1[r17],r14
ram:00083d2a  st.b r14,0x1[r16]
ram:00083d2e  ld.b 0x2[r17],r13
ram:00083d32  st.b r13,0x2[r16]
ram:00083d36  ld.b 0x3[r17],r12
ram:00083d3a  st.b r12,0x3[r16]
ram:00083d3e  ld.b 0x4[r17],r11
ram:00083d42  st.b r11,0x4[r16]
ram:00083d46  ld.b 0x5[r17],r10
ram:00083d4a  st.b r10,0x5[r16]
ram:00083d4e  ld.b 0x6[r17],r10
ram:00083d52  st.b r10,0x6[r16]
ram:00083d56  cmp 0x9,r7
ram:00083d58  be 0x00083d5e
ram:00083d5a  cmp 0xa,r7
ram:00083d5c  bne 0x00083dc4
ram:00083d5e  LAB_ram_00083d5e: cmp 0x9,r7
ram:00083d60  bne 0x00083d66
ram:00083d62  mov 0x1,r10
ram:00083d64  br 0x00083d68
ram:00083d66  LAB_ram_00083d66: mov 0x5,r10
ram:00083d68  LAB_ram_00083d68: mov r10,r8
ram:00083d6a  mov 0x0,r9
ram:00083d6c  LAB_ram_00083d6c: movea 0x0,sp,r16
ram:00083d70  mov r9,r17
ram:00083d72  add r16,r17
ram:00083d74  mov r9,r15
ram:00083d76  mov r8,r14
ram:00083d78  mov r14,r13
ram:00083d7a  add r15,r13
ram:00083d7c  mov r13,r11
ram:00083d7e  shl 0x1,r11
ram:00083d80  mov r11,r12
ram:00083d82  mov 0x10b5748,r16
ram:00083d88  mov r12,r10
ram:00083d8a  add r16,r10
ram:00083d8c  movea 0x1f4,r0,r13
ram:00083d90  mov r13,r14
ram:00083d92  ld.hu 0x0[r10],r12
ram:00083d96  mul r12,r14,r0
ram:00083d9a  mov r14,r15
ram:00083d9c  movea 0x9c4,r0,r10
ram:00083da0  mov r15,r16
ram:00083da2  divh r10,r16
ram:00083da4  mov r16,r11
ram:00083da6  mov r11,r14
ram:00083da8  zxb r14
ram:00083daa  st.b r14,0x0[r17]
ram:00083dae  add 0x1,r9
ram:00083db0  zxb r9
ram:00083db2  mov r9,r13
ram:00083db4  cmp 0x4,r13
ram:00083db6  bc 0x00083d6c
ram:00083db8  mov lp,r6
ram:00083dba  movea 0x0,sp,r7
ram:00083dbe  mov 0x4,r8
ram:00083dc0  jarl 0x000aacf8,lp
ram:00083dc4  LAB_ram_00083dc4: ld.w 0x8[sp],lp
ram:00083dc8  add 0xc,sp
ram:00083dca  jmp [lp]
*/
