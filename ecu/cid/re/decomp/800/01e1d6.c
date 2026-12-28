// dtc_test_failed @ ram:0001e1d6  (278 bytes)

/* (number) Test failed: counter + step from 0xCABB0; at the limit in 0xCABB2 the code is set
   (status bits 0x4A, 0x10) */

undefined1 dtc_test_failed(int param_1)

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
    if ((int)(uint)*pbVar4 <
        (int)((uint)(byte)(&DAT_ram_000c50fa)[iVar2] - (uint)(byte)(&DAT_ram_000c50f8)[iVar2])) {
      *pbVar4 = *pbVar4 + (&DAT_ram_000c50f8)[iVar2];
    }
    else {
      *pbVar4 = (&DAT_ram_000c50fa)[iVar2];
      (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] | 0x10;
      if ((&DAT_ram_000c50ff)[iVar2] != '\0') {
        (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] | 0x80;
      }
    }
    if (((&DAT_ram_010d4c50)[iVar3] & 0x10) == 0) {
      (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] | 0x4a;
    }
    else if ((int)(uint)(byte)(&DAT_ram_010d4c51)[iVar3] <
             (int)((uint)(byte)(&DAT_ram_000c50fd)[iVar2] - (uint)(byte)(&DAT_ram_000c50fb)[iVar2]))
    {
      (&DAT_ram_010d4c51)[iVar3] = (&DAT_ram_010d4c51)[iVar3] + (&DAT_ram_000c50fb)[iVar2];
    }
    else {
      (&DAT_ram_010d4c51)[iVar3] = (&DAT_ram_000c50fd)[iVar2];
      (&DAT_ram_010d4c50)[iVar3] = (&DAT_ram_010d4c50)[iVar3] | 0x4a;
    }
    dtc_shadow_mark();
    irq_enable_if_task();
  }
  uVar1 = dtc_status(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e1d6  add -0x10,sp
ram:0001e1d8  st.w lp,0xc[sp]
ram:0001e1dc  st.w r27,0x8[sp]
ram:0001e1e0  st.w r28,0x4[sp]
ram:0001e1e4  st.w r29,0x0[sp]
ram:0001e1e8  mov r6,r27
ram:0001e1ea  addi -0x20,r27,r0
ram:0001e1ee  bge 0x0001e2ca
ram:0001e1f0  mov r27,r6
ram:0001e1f2  jarl 0x0003e5a0,lp
ram:0001e1f6  cmp r0,r10
ram:0001e1f8  be 0x0001e2ca
ram:0001e1fa  jarl 0x0001b64c,lp
ram:0001e1fe  cmp r0,r10
ram:0001e200  bne 0x0001e2ca
ram:0001e202  mov r27,r16
ram:0001e204  shl 0x2,r16
ram:0001e206  mov r16,r17
ram:0001e208  mov 0x10d4c4e,r15
ram:0001e20e  mov r17,r29
ram:0001e210  add r15,r29
ram:0001e212  mov r27,r13
ram:0001e214  mul 0xc,r13,r0
ram:0001e218  mov r13,r14
ram:0001e21a  mov 0xc50f4,r12
ram:0001e220  mov r14,r28
ram:0001e222  add r12,r28
ram:0001e224  jarl 0x000aa4d8,lp
ram:0001e228  ld.bu 0x0[r29],r11
ram:0001e22c  ld.bu 0x6[r28],r10
ram:0001e230  ld.bu 0x4[r28],r17
ram:0001e234  mov r10,r16
ram:0001e236  sub r17,r16
ram:0001e238  cmp r16,r11
ram:0001e23a  blt 0x0001e25e
ram:0001e23c  ld.bu 0x6[r28],r15
ram:0001e240  st.b r15,0x0[r29]
ram:0001e244  movea 0x2,r29,r14
ram:0001e248  set1 0x4,0x0[r14]
ram:0001e24c  ld.bu 0xb[r28],r13
ram:0001e250  cmp r0,r13
ram:0001e252  be 0x0001e26e
ram:0001e254  movea 0x2,r29,r12
ram:0001e258  set1 0x7,0x0[r12]
ram:0001e25c  br 0x0001e26e
ram:0001e25e  LAB_ram_0001e25e: ld.bu 0x4[r28],r11
ram:0001e262  mov r11,r10
ram:0001e264  ld.bu 0x0[r29],r17
ram:0001e268  add r10,r17
ram:0001e26a  st.b r17,0x0[r29]
ram:0001e26e  LAB_ram_0001e26e: ld.bu 0x2[r29],r15
ram:0001e272  andi 0x10,r15,r16
ram:0001e276  cmp r0,r16
ram:0001e278  be 0x0001e2b6
ram:0001e27a  ld.bu 0x3[r29],r14
ram:0001e27e  ld.bu 0x9[r28],r13
ram:0001e282  ld.bu 0x7[r28],r12
ram:0001e286  mov r13,r11
ram:0001e288  sub r12,r11
ram:0001e28a  cmp r11,r14
ram:0001e28c  blt 0x0001e2a4
ram:0001e28e  ld.bu 0x9[r28],r10
ram:0001e292  st.b r10,0x3[r29]
ram:0001e296  ld.bu 0x2[r29],r17
ram:0001e29a  ori 0x4a,r17,r17
ram:0001e29e  st.b r17,0x2[r29]
ram:0001e2a2  br 0x0001e2c2
ram:0001e2a4  LAB_ram_0001e2a4: ld.bu 0x7[r28],r16
ram:0001e2a8  mov r16,r15
ram:0001e2aa  ld.bu 0x3[r29],r14
ram:0001e2ae  add r15,r14
ram:0001e2b0  st.b r14,0x3[r29]
ram:0001e2b4  br 0x0001e2c2
ram:0001e2b6  LAB_ram_0001e2b6: ld.bu 0x2[r29],r13
ram:0001e2ba  ori 0x4a,r13,r13
ram:0001e2be  st.b r13,0x2[r29]
ram:0001e2c2  LAB_ram_0001e2c2: jarl 0x0001b15a,lp
ram:0001e2c6  jarl 0x000aa4ee,lp
ram:0001e2ca  LAB_ram_0001e2ca: mov r27,r6
ram:0001e2cc  jarl 0x0001e44c,lp
ram:0001e2d0  mov r10,r11
ram:0001e2d2  zxb r11
ram:0001e2d4  mov r11,r10
ram:0001e2d6  ld.w 0xc[sp],lp
ram:0001e2da  ld.w 0x0[sp],r29
ram:0001e2de  ld.w 0x4[sp],r28
ram:0001e2e2  ld.w 0x8[sp],r27
ram:0001e2e6  addi 0x10,sp,sp
ram:0001e2ea  jmp [lp]
*/
