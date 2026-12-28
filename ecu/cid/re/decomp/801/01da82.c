// dpid_send_periodic @ ram:0001da82  (456 bytes)

/* Next due packet of the periodic list, in turn */

undefined4 dpid_send_periodic(void)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  if ((DAT_ram_01083974 != '\0') && (DAT_ram_0108393c == 0)) {
    for (uVar4 = (uint)DAT_ram_01083975; uVar4 < 0x14; uVar4 = uVar4 + 1 & 0xff) {
      if (((&DAT_ram_0108398c)[uVar4 * 3] != '\0') && ((&DAT_ram_0108398d)[uVar4 * 3] == '\0')) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      for (uVar4 = 0; uVar4 < DAT_ram_01083975; uVar4 = uVar4 + 1 & 0xff) {
        if (((&DAT_ram_0108398c)[uVar4 * 3] != '\0') && ((&DAT_ram_0108398d)[uVar4 * 3] == '\0')) {
          bVar2 = true;
          break;
        }
      }
    }
    if (bVar2) {
      uVar1 = (&DAT_ram_0108398c)[uVar4 * 3];
      iVar3 = diag_find_id(&DAT_ram_000c6440,8,0,0x1b,uVar1);
      if (iVar3 != 0xffff) {
        DAT_ram_010839e1 = uVar1;
        (*(code *)(&PTR_dpid_01_ram_000c6444)[iVar3 * 2])(&DAT_ram_010839e2);
        DAT_ram_010839e0 = (&DAT_ram_000c6441)[iVar3 * 8] + '\x01';
        diag_send_response_ms();
        DAT_ram_01083952 = 10;
        DAT_ram_0108393c = 1;
        (&DAT_ram_0108398d)[uVar4 * 3] = (&DAT_ram_0108398e)[uVar4 * 3];
        DAT_ram_01083975 = (char)uVar4 + 1;
        if (0x14 < DAT_ram_01083975) {
          DAT_ram_01083975 = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0001da82  addi -0x14,sp,sp
ram:0001da86  st.w lp,0x10[sp]
ram:0001da8a  st.w r27,0xc[sp]
ram:0001da8e  st.w r28,0x8[sp]
ram:0001da92  st.w r29,0x4[sp]
ram:0001da96  mov 0x0,r9
ram:0001da98  movhi 0x108,r0,r17
ram:0001da9c  ld.bu 0x3974[r17],r17
ram:0001daa0  cmp r0,r17
ram:0001daa2  bh 0x0001daa8
ram:0001daa4  jr 0x0001dc30
ram:0001daa8  LAB_ram_0001daa8: movhi 0x108,r0,r16
ram:0001daac  ld.w 0x393c[r16],r16
ram:0001dab0  cmp r0,r16
ram:0001dab2  be 0x0001dab8
ram:0001dab4  jr 0x0001dc30
ram:0001dab8  LAB_ram_0001dab8: movhi 0x108,r0,r29
ram:0001dabc  ld.bu 0x3975[r29],r29
ram:0001dac0  br 0x0001daf6
ram:0001dac2  LAB_ram_0001dac2: mulhi 0x3,r29,r15
ram:0001dac6  mov 0x108398c,r13
ram:0001dacc  mov r15,r14
ram:0001dace  add r13,r14
ram:0001dad0  ld.bu 0x0[r14],r12
ram:0001dad4  cmp r0,r12
ram:0001dad6  be 0x0001daf2
ram:0001dad8  mulhi 0x3,r29,r11
ram:0001dadc  mov 0x108398c,r17
ram:0001dae2  mov r11,r10
ram:0001dae4  add r17,r10
ram:0001dae6  ld.bu 0x1[r10],r16
ram:0001daea  cmp r0,r16
ram:0001daec  bne 0x0001daf2
ram:0001daee  mov 0x1,r9
ram:0001daf0  br 0x0001dafe
ram:0001daf2  LAB_ram_0001daf2: add 0x1,r29
ram:0001daf4  zxb r29
ram:0001daf6  LAB_ram_0001daf6: mov r29,r15
ram:0001daf8  addi -0x14,r15,r0
ram:0001dafc  bnc 0x0001dac2
ram:0001dafe  LAB_ram_0001dafe: mov r9,r14
ram:0001db00  cmp r0,r14
ram:0001db02  bne 0x0001db4a
ram:0001db04  mov 0x0,r29
ram:0001db06  br 0x0001db3c
ram:0001db08  LAB_ram_0001db08: mulhi 0x3,r29,r13
ram:0001db0c  mov 0x108398c,r11
ram:0001db12  mov r13,r12
ram:0001db14  add r11,r12
ram:0001db16  ld.bu 0x0[r12],r10
ram:0001db1a  cmp r0,r10
ram:0001db1c  be 0x0001db38
ram:0001db1e  mulhi 0x3,r29,r17
ram:0001db22  mov 0x108398c,r15
ram:0001db28  mov r17,r16
ram:0001db2a  add r15,r16
ram:0001db2c  ld.bu 0x1[r16],r14
ram:0001db30  cmp r0,r14
ram:0001db32  bne 0x0001db38
ram:0001db34  mov 0x1,r9
ram:0001db36  br 0x0001db4a
ram:0001db38  LAB_ram_0001db38: add 0x1,r29
ram:0001db3a  zxb r29
ram:0001db3c  LAB_ram_0001db3c: mov r29,r13
ram:0001db3e  movhi 0x108,r0,r12
ram:0001db42  ld.bu 0x3975[r12],r12
ram:0001db46  cmp r12,r13
ram:0001db48  bc 0x0001db08
ram:0001db4a  LAB_ram_0001db4a: mov r9,r11
ram:0001db4c  cmp 0x1,r11
ram:0001db4e  bne 0x0001dc30
ram:0001db50  mulhi 0x3,r29,r10
ram:0001db54  mov 0x108398c,r16
ram:0001db5a  mov r10,r17
ram:0001db5c  add r16,r17
ram:0001db5e  ld.bu 0x0[r17],r27
ram:0001db62  mov 0xc6440,r6
ram:0001db68  mov r27,r15
ram:0001db6a  st.w r15,0x0[sp]
ram:0001db6e  mov 0x8,r7
ram:0001db70  mov 0x0,r8
ram:0001db72  movea 0x1b,r0,r9
ram:0001db76  jarl 0x0001e130,lp
ram:0001db7a  mov r10,r11
ram:0001db7c  mov r11,r14
ram:0001db7e  xori 0xffff,r14,r0
ram:0001db82  be 0x0001dc30
ram:0001db84  mov r11,r12
ram:0001db86  shl 0x3,r12
ram:0001db88  mov r12,r13
ram:0001db8a  mov 0xc6440,r11
ram:0001db90  mov r13,r28
ram:0001db92  add r11,r28
ram:0001db94  movhi 0x108,r0,r1
ram:0001db98  st.b r27,0x39e1[r1]
ram:0001db9c  mov 0x10839e1,r17
ram:0001dba2  addi 0x1,r17,r10
ram:0001dba6  mov r10,r6
ram:0001dba8  ld.w 0x4[r28],r16
ram:0001dbac  mov 0x1dbb4,lp
ram:0001dbb2  jmp [r16]
ram:0001dbb4  ld.bu 0x1[r28],r15
ram:0001dbb8  addi 0x1,r15,r14
ram:0001dbbc  mov r14,r13
ram:0001dbbe  zxb r13
ram:0001dbc0  movhi 0x108,r0,r1
ram:0001dbc4  st.b r13,0x39e0[r1]
ram:0001dbc8  jarl 0x000406dc,lp
ram:0001dbcc  mov 0xa,r12
ram:0001dbce  movhi 0x108,r0,r1
ram:0001dbd2  st.h r12,0x3952[r1]
ram:0001dbd6  mov 0x1,r11
ram:0001dbd8  movhi 0x108,r0,r1
ram:0001dbdc  st.w r11,0x393c[r1]
ram:0001dbe0  mulhi 0x3,r29,r10
ram:0001dbe4  mov 0x108398c,r16
ram:0001dbea  mov r10,r17
ram:0001dbec  add r16,r17
ram:0001dbee  mulhi 0x3,r29,r15
ram:0001dbf2  mov 0x108398c,r13
ram:0001dbf8  mov r15,r14
ram:0001dbfa  add r13,r14
ram:0001dbfc  ld.bu 0x2[r14],r12
ram:0001dc00  st.b r12,0x1[r17]
ram:0001dc04  mov r29,r11
ram:0001dc06  addi 0x1,r11,r10
ram:0001dc0a  mov r10,r17
ram:0001dc0c  zxb r17
ram:0001dc0e  movhi 0x108,r0,r1
ram:0001dc12  st.b r17,0x3975[r1]
ram:0001dc16  movhi 0x108,r0,r16
ram:0001dc1a  ld.bu 0x3975[r16],r16
ram:0001dc1e  addi -0x15,r16,r0
ram:0001dc22  bnc 0x0001dc2c
ram:0001dc24  movhi 0x108,r0,r1
ram:0001dc28  st.b r0,0x3975[r1]
ram:0001dc2c  LAB_ram_0001dc2c: mov 0x1,r11
ram:0001dc2e  br 0x0001dc32
ram:0001dc30  LAB_ram_0001dc30: mov 0x0,r11
ram:0001dc32  LAB_ram_0001dc32: mov r11,r10
ram:0001dc34  ld.w 0x10[sp],lp
ram:0001dc38  ld.w 0x4[sp],r29
ram:0001dc3c  ld.w 0x8[sp],r28
ram:0001dc40  ld.w 0xc[sp],r27
ram:0001dc44  addi 0x14,sp,sp
ram:0001dc48  jmp [lp]
*/
