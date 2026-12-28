// dtc_test_passed @ ram:0001e2ec  (352 bytes)

/* (number) Test passed: counter - step; at 0 the code is no longer current; history clears after
   the number of clean ignition cycles in 0xCABB6 */

undefined1 dtc_test_passed(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (((param_1 < 0x20) && (iVar2 = diag_supply_ok(param_1), iVar2 != 0)) &&
     (iVar2 = diag_dtc_blocked(), iVar2 == 0)) {
    iVar3 = param_1 * 4;
    pbVar4 = &dtc_memory + iVar3;
    iVar2 = param_1 * 0xc;
    irq_disable();
    if ((byte)(&DAT_ram_000c50f9)[iVar2] < *pbVar4) {
      *pbVar4 = *pbVar4 - (&DAT_ram_000c50f9)[iVar2];
    }
    else {
      *pbVar4 = 0;
    }
    if ((&DAT_ram_000c50fe)[iVar2] == -1) {
      if (*pbVar4 == 0) {
        (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] & 0x6f;
      }
    }
    else {
      if (((&DAT_ram_010d4c50)[iVar3] & 2) != 0) {
        (&DAT_ram_010d4c4f)[iVar3] = (&DAT_ram_000c50fe)[iVar2];
      }
      if ((((&DAT_ram_010d4c50)[iVar3] & 0x20) != 0) && (((&DAT_ram_010d4c50)[iVar3] & 0x40) == 0))
      {
        if ((&DAT_ram_010d4c4f)[iVar3] != '\0') {
          (&DAT_ram_010d4c4f)[iVar3] = (&DAT_ram_010d4c4f)[iVar3] + -1;
        }
        if ((&DAT_ram_010d4c4f)[iVar3] == '\0') {
          *pbVar4 = 0;
          (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] & 0x67;
        }
      }
    }
    if (((&DAT_ram_010d4c50)[iVar3] & 2) == 0) {
      if ((byte)(&DAT_ram_000c50fc)[iVar2] < (byte)(&DAT_ram_010d4c51)[iVar3]) {
        (&DAT_ram_010d4c51)[iVar3] = (&DAT_ram_010d4c51)[iVar3] - (&DAT_ram_000c50fc)[iVar2];
      }
      else {
        (&DAT_ram_010d4c51)[iVar3] = 0;
      }
    }
    else {
      (&DAT_ram_010d4c51)[iVar3] = 0;
    }
    (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] & 0xd9;
    dtc_shadow_mark();
    irq_enable_if_task();
  }
  uVar1 = dtc_status(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e2ec  add -0x10,sp
ram:0001e2ee  st.w lp,0xc[sp]
ram:0001e2f2  st.w r27,0x8[sp]
ram:0001e2f6  st.w r28,0x4[sp]
ram:0001e2fa  st.w r29,0x0[sp]
ram:0001e2fe  mov r6,r27
ram:0001e300  addi -0x20,r27,r0
ram:0001e304  blt 0x0001e30a
ram:0001e306  jr 0x0001e42a
ram:0001e30a  LAB_ram_0001e30a: mov r27,r6
ram:0001e30c  jarl 0x0003e5a0,lp
ram:0001e310  cmp r0,r10
ram:0001e312  bne 0x0001e318
ram:0001e314  jr 0x0001e42a
ram:0001e318  LAB_ram_0001e318: jarl 0x0001b64c,lp
ram:0001e31c  cmp r0,r10
ram:0001e31e  be 0x0001e324
ram:0001e320  jr 0x0001e42a
ram:0001e324  LAB_ram_0001e324: mov r27,r16
ram:0001e326  shl 0x2,r16
ram:0001e328  mov r16,r17
ram:0001e32a  mov 0x10d4c4e,r15
ram:0001e330  mov r17,r29
ram:0001e332  add r15,r29
ram:0001e334  mov r27,r13
ram:0001e336  mul 0xc,r13,r0
ram:0001e33a  mov r13,r14
ram:0001e33c  mov 0xc50f4,r12
ram:0001e342  mov r14,r28
ram:0001e344  add r12,r28
ram:0001e346  jarl 0x000aa4d8,lp
ram:0001e34a  ld.bu 0x0[r29],r11
ram:0001e34e  ld.bu 0x5[r28],r10
ram:0001e352  cmp r10,r11
ram:0001e354  bh 0x0001e35c
ram:0001e356  st.b r0,0x0[r29]
ram:0001e35a  br 0x0001e36c
ram:0001e35c  LAB_ram_0001e35c: ld.bu 0x5[r28],r17
ram:0001e360  mov r17,r16
ram:0001e362  ld.bu 0x0[r29],r15
ram:0001e366  sub r16,r15
ram:0001e368  st.b r15,0x0[r29]
ram:0001e36c  LAB_ram_0001e36c: ld.bu 0xa[r28],r14
ram:0001e370  addi -0xff,r14,r0
ram:0001e374  bne 0x0001e38c
ram:0001e376  ld.bu 0x0[r29],r13
ram:0001e37a  cmp r0,r13
ram:0001e37c  bne 0x0001e3e2
ram:0001e37e  ld.bu 0x2[r29],r12
ram:0001e382  andi 0x6f,r12,r12
ram:0001e386  st.b r12,0x2[r29]
ram:0001e38a  br 0x0001e3e2
ram:0001e38c  LAB_ram_0001e38c: ld.bu 0x2[r29],r10
ram:0001e390  andi 0x2,r10,r11
ram:0001e394  cmp r0,r11
ram:0001e396  be 0x0001e3a0
ram:0001e398  ld.bu 0xa[r28],r17
ram:0001e39c  st.b r17,0x1[r29]
ram:0001e3a0  LAB_ram_0001e3a0: ld.bu 0x2[r29],r15
ram:0001e3a4  andi 0x20,r15,r16
ram:0001e3a8  cmp r0,r16
ram:0001e3aa  be 0x0001e3e2
ram:0001e3ac  ld.bu 0x2[r29],r13
ram:0001e3b0  andi 0x40,r13,r14
ram:0001e3b4  cmp r0,r14
ram:0001e3b6  bne 0x0001e3e2
ram:0001e3b8  ld.bu 0x1[r29],r12
ram:0001e3bc  cmp r0,r12
ram:0001e3be  bnh 0x0001e3ca
ram:0001e3c0  ld.bu 0x1[r29],r11
ram:0001e3c4  add -0x1,r11
ram:0001e3c6  st.b r11,0x1[r29]
ram:0001e3ca  LAB_ram_0001e3ca: ld.bu 0x1[r29],r10
ram:0001e3ce  cmp r0,r10
ram:0001e3d0  bne 0x0001e3e2
ram:0001e3d2  st.b r0,0x0[r29]
ram:0001e3d6  ld.bu 0x2[r29],r17
ram:0001e3da  andi 0x67,r17,r17
ram:0001e3de  st.b r17,0x2[r29]
ram:0001e3e2  LAB_ram_0001e3e2: ld.bu 0x2[r29],r15
ram:0001e3e6  andi 0x2,r15,r16
ram:0001e3ea  cmp r0,r16
ram:0001e3ec  be 0x0001e3f4
ram:0001e3ee  st.b r0,0x3[r29]
ram:0001e3f2  br 0x0001e416
ram:0001e3f4  LAB_ram_0001e3f4: ld.bu 0x3[r29],r14
ram:0001e3f8  ld.bu 0x8[r28],r13
ram:0001e3fc  cmp r13,r14
ram:0001e3fe  bh 0x0001e406
ram:0001e400  st.b r0,0x3[r29]
ram:0001e404  br 0x0001e416
ram:0001e406  LAB_ram_0001e406: ld.bu 0x8[r28],r12
ram:0001e40a  mov r12,r11
ram:0001e40c  ld.bu 0x3[r29],r10
ram:0001e410  sub r11,r10
ram:0001e412  st.b r10,0x3[r29]
ram:0001e416  LAB_ram_0001e416: ld.bu 0x2[r29],r17
ram:0001e41a  andi 0xd9,r17,r17
ram:0001e41e  st.b r17,0x2[r29]
ram:0001e422  jarl 0x0001b15a,lp
ram:0001e426  jarl 0x000aa4ee,lp
ram:0001e42a  LAB_ram_0001e42a: mov r27,r6
ram:0001e42c  jarl 0x0001e44c,lp
ram:0001e430  mov r10,r11
ram:0001e432  zxb r11
ram:0001e434  mov r11,r10
ram:0001e436  ld.w 0xc[sp],lp
ram:0001e43a  ld.w 0x0[sp],r29
ram:0001e43e  ld.w 0x4[sp],r28
ram:0001e442  ld.w 0x8[sp],r27
ram:0001e446  addi 0x10,sp,sp
ram:0001e44a  jmp [lp]
*/
