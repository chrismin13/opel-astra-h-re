// CCcMonitor_GetDebounceTimes @ ram:0008325e  (192 bytes)

/* Classes 1-4 (selector 9) or 5-8 (selector 10) for the test page and DPID */

void CCcMonitor_GetDebounceTimes(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c[0] = DAT_ram_000d27d4;
  local_c[1] = DAT_ram_000d27d5;
  local_c[2] = DAT_ram_000d27d6;
  local_c[3] = DAT_ram_000d27d7;
  uStack_8 = DAT_ram_000d27d8;
  uStack_7 = DAT_ram_000d27d9;
  uStack_6 = DAT_ram_000d27da;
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
ram:0008325e  add -0xc,sp
ram:00083260  st.w lp,0x8[sp]
ram:00083264  mov r6,lp
ram:00083266  mov 0xd27d4,r17
ram:0008326c  movea 0x0,sp,r16
ram:00083270  ld.b 0x0[r17],r15
ram:00083274  st.b r15,0x0[r16]
ram:00083278  ld.b 0x1[r17],r14
ram:0008327c  st.b r14,0x1[r16]
ram:00083280  ld.b 0x2[r17],r13
ram:00083284  st.b r13,0x2[r16]
ram:00083288  ld.b 0x3[r17],r12
ram:0008328c  st.b r12,0x3[r16]
ram:00083290  ld.b 0x4[r17],r11
ram:00083294  st.b r11,0x4[r16]
ram:00083298  ld.b 0x5[r17],r10
ram:0008329c  st.b r10,0x5[r16]
ram:000832a0  ld.b 0x6[r17],r10
ram:000832a4  st.b r10,0x6[r16]
ram:000832a8  cmp 0x9,r7
ram:000832aa  be 0x000832b0
ram:000832ac  cmp 0xa,r7
ram:000832ae  bne 0x00083316
ram:000832b0  LAB_ram_000832b0: cmp 0x9,r7
ram:000832b2  bne 0x000832b8
ram:000832b4  mov 0x1,r10
ram:000832b6  br 0x000832ba
ram:000832b8  LAB_ram_000832b8: mov 0x5,r10
ram:000832ba  LAB_ram_000832ba: mov r10,r8
ram:000832bc  mov 0x0,r9
ram:000832be  LAB_ram_000832be: movea 0x0,sp,r16
ram:000832c2  mov r9,r17
ram:000832c4  add r16,r17
ram:000832c6  mov r9,r15
ram:000832c8  mov r8,r14
ram:000832ca  mov r14,r13
ram:000832cc  add r15,r13
ram:000832ce  mov r13,r11
ram:000832d0  shl 0x1,r11
ram:000832d2  mov r11,r12
ram:000832d4  mov 0x10b4e20,r16
ram:000832da  mov r12,r10
ram:000832dc  add r16,r10
ram:000832de  movea 0x1f4,r0,r13
ram:000832e2  mov r13,r14
ram:000832e4  ld.hu 0x0[r10],r12
ram:000832e8  mul r12,r14,r0
ram:000832ec  mov r14,r15
ram:000832ee  movea 0x9c4,r0,r10
ram:000832f2  mov r15,r16
ram:000832f4  divh r10,r16
ram:000832f6  mov r16,r11
ram:000832f8  mov r11,r14
ram:000832fa  zxb r14
ram:000832fc  st.b r14,0x0[r17]
ram:00083300  add 0x1,r9
ram:00083302  zxb r9
ram:00083304  mov r9,r13
ram:00083306  cmp 0x4,r13
ram:00083308  bc 0x000832be
ram:0008330a  mov lp,r6
ram:0008330c  movea 0x0,sp,r7
ram:00083310  mov 0x4,r8
ram:00083312  jarl 0x000a9e48,lp
ram:00083316  LAB_ram_00083316: ld.w 0x8[sp],lp
ram:0008331a  add 0xc,sp
ram:0008331c  jmp [lp]
*/
