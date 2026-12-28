// diag_A5 @ ram:0001c590  (370 bytes)

/* Service A5: 01 request programming mode, 02 same with LS high speed, 03 go (no answer) */

uint diag_A5(void)

{
  byte bVar1;
  uint uVar2;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 2) {
    if (DAT_ram_01083961 == '\0') {
      bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          if (DAT_ram_0108395f == '\0') {
            return 0x222;
          }
          uVar2 = diag_return_0d();
          if (uVar2 == 0) {
            DAT_ram_0108396b = 1;
            DAT_ram_0108394e = 0x1f9;
            DAT_ram_0108396c = 0;
            *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
            DAT_ram_01083984 = 1;
            DAT_ram_0108398b = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 & 0xffff | 0x200;
        }
        if (bVar1 < 3) {
          return 0x212;
        }
        if (bVar1 == 3) {
          if (DAT_ram_0108396b == '\0') {
            return 0x222;
          }
          if (DAT_ram_0108396c != '\0') {
            diag_stub_3();
            DAT_ram_01083968 = 1;
          }
          DAT_ram_01083961 = 1;
          DAT_ram_01083962 = 1;
          return 0x100;
        }
      }
      if (DAT_ram_0108396b != '\0') {
        DAT_ram_0108396b = '\0';
        DAT_ram_0108396c = '\0';
      }
      uVar2 = 0x212;
    }
    else {
      uVar2 = 0x222;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001c590  add -0x4,sp
ram:0001c592  st.w lp,0x0[sp]
ram:0001c596  movhi 0x108,r0,r17
ram:0001c59a  ld.w 0x3938[r17],r17
ram:0001c59e  ld.hu 0x8[r17],r16
ram:0001c5a2  cmp 0x2,r16
ram:0001c5a4  be 0x0001c5ae
ram:0001c5a6  movea 0x212,r0,r11
ram:0001c5aa  jr 0x0001c6f8
ram:0001c5ae  LAB_ram_0001c5ae: movhi 0x108,r0,r15
ram:0001c5b2  ld.bu 0x3961[r15],r15
ram:0001c5b6  cmp r0,r15
ram:0001c5b8  be 0x0001c5c2
ram:0001c5ba  movea 0x222,r0,r11
ram:0001c5be  jr 0x0001c6f8
ram:0001c5c2  LAB_ram_0001c5c2: movhi 0x108,r0,r13
ram:0001c5c6  ld.w 0x3938[r13],r13
ram:0001c5ca  ld.w 0x4[r13],r14
ram:0001c5ce  add 0x1,r14
ram:0001c5d0  ld.bu 0x0[r14],r10
ram:0001c5d4  cmp 0x1,r10
ram:0001c5d6  bc 0x0001c6cc
ram:0001c5d8  be 0x0001c5e2
ram:0001c5da  cmp 0x3,r10
ram:0001c5dc  bc 0x0001c680
ram:0001c5de  be 0x0001c686
ram:0001c5e0  br 0x0001c6cc
ram:0001c5e2  LAB_ram_0001c5e2: movhi 0x108,r0,r12
ram:0001c5e6  ld.bu 0x395f[r12],r12
ram:0001c5ea  cmp r0,r12
ram:0001c5ec  bne 0x0001c5f6
ram:0001c5ee  movea 0x222,r0,r11
ram:0001c5f2  jr 0x0001c6f8
ram:0001c5f6  LAB_ram_0001c5f6: jarl 0x0003e7e4,lp
ram:0001c5fa  mov r10,r11
ram:0001c5fc  mov r11,r12
ram:0001c5fe  mov r12,r11
ram:0001c600  cmp r0,r11
ram:0001c602  bne 0x0001c660
ram:0001c604  mov 0x1,r10
ram:0001c606  movhi 0x108,r0,r1
ram:0001c60a  st.b r10,0x396b[r1]
ram:0001c60e  movea 0x1f9,r0,r17
ram:0001c612  movhi 0x108,r0,r1
ram:0001c616  st.h r17,0x394e[r1]
ram:0001c61a  movhi 0x108,r0,r1
ram:0001c61e  st.b r0,0x396c[r1]
ram:0001c622  movhi 0x108,r0,r16
ram:0001c626  ld.w 0x3980[r16],r16
ram:0001c62a  movhi 0x108,r0,r15
ram:0001c62e  ld.w 0x3938[r15],r15
ram:0001c632  ld.w 0x4[r15],r14
ram:0001c636  ld.bu 0x0[r14],r13
ram:0001c63a  ori 0x40,r13,r12
ram:0001c63e  mov r12,r11
ram:0001c640  zxb r11
ram:0001c642  st.b r11,0x0[r16]
ram:0001c646  mov 0x1,r10
ram:0001c648  movhi 0x108,r0,r1
ram:0001c64c  st.h r10,0x3984[r1]
ram:0001c650  mov 0x1,r17
ram:0001c652  movhi 0x108,r0,r1
ram:0001c656  st.b r17,0x398b[r1]
ram:0001c65a  movea 0x300,r0,r11
ram:0001c65e  br 0x0001c6f8
ram:0001c660  LAB_ram_0001c660: mov r12,r16
ram:0001c662  addi -0x78,r16,r0
ram:0001c666  bne 0x0001c66e
ram:0001c668  movea 0x400,r0,r11
ram:0001c66c  br 0x0001c6f8
ram:0001c66e  LAB_ram_0001c66e: mov r12,r15
ram:0001c670  ori 0x200,r15,r14
ram:0001c674  mov r14,r13
ram:0001c676  zxh r13
ram:0001c678  mov r13,r12
ram:0001c67a  mov r12,r11
ram:0001c67c  zxh r11
ram:0001c67e  br 0x0001c6f8
ram:0001c680  LAB_ram_0001c680: movea 0x212,r0,r11
ram:0001c684  br 0x0001c6f8
ram:0001c686  LAB_ram_0001c686: movhi 0x108,r0,r11
ram:0001c68a  ld.bu 0x396b[r11],r11
ram:0001c68e  cmp r0,r11
ram:0001c690  bne 0x0001c698
ram:0001c692  movea 0x222,r0,r11
ram:0001c696  br 0x0001c6f8
ram:0001c698  LAB_ram_0001c698: movhi 0x108,r0,r10
ram:0001c69c  ld.bu 0x396c[r10],r10
ram:0001c6a0  cmp r0,r10
ram:0001c6a2  be 0x0001c6b2
ram:0001c6a4  jarl 0x0003e638,lp
ram:0001c6a8  mov 0x1,r17
ram:0001c6aa  movhi 0x108,r0,r1
ram:0001c6ae  st.b r17,0x3968[r1]
ram:0001c6b2  LAB_ram_0001c6b2: mov 0x1,r16
ram:0001c6b4  movhi 0x108,r0,r1
ram:0001c6b8  st.b r16,0x3961[r1]
ram:0001c6bc  mov 0x1,r15
ram:0001c6be  movhi 0x108,r0,r1
ram:0001c6c2  st.b r15,0x3962[r1]
ram:0001c6c6  movea 0x100,r0,r11
ram:0001c6ca  br 0x0001c6f8
ram:0001c6cc  LAB_ram_0001c6cc: movhi 0x108,r0,r14
ram:0001c6d0  ld.bu 0x396b[r14],r14
ram:0001c6d4  cmp r0,r14
ram:0001c6d6  be 0x0001c6f4
ram:0001c6d8  movhi 0x108,r0,r13
ram:0001c6dc  ld.bu 0x3961[r13],r13
ram:0001c6e0  cmp r0,r13
ram:0001c6e2  bne 0x0001c6f4
ram:0001c6e4  movhi 0x108,r0,r1
ram:0001c6e8  st.b r0,0x396b[r1]
ram:0001c6ec  movhi 0x108,r0,r1
ram:0001c6f0  st.b r0,0x396c[r1]
ram:0001c6f4  LAB_ram_0001c6f4: movea 0x212,r0,r11
ram:0001c6f8  LAB_ram_0001c6f8: mov r11,r10
ram:0001c6fa  ld.w 0x0[sp],lp
ram:0001c6fe  add 0x4,sp
ram:0001c700  jmp [lp]
*/
