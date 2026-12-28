// FUN_ram_0006ffb2 @ ram:0006ffb2  (348 bytes)

void FUN_ram_0006ffb2(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022e0)[DAT_ram_01002305] != 0) {
    FUN_ram_0006ea0e((&DAT_ram_010022e0)[DAT_ram_01002305]);
    *(undefined4 *)((&DAT_ram_010022e0)[DAT_ram_01002305] + 8) = 0;
    (&DAT_ram_010022e0)[DAT_ram_01002305] = 0;
    *(undefined4 *)(&DAT_ram_010022f8 + (uint)DAT_ram_01002305 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022e0)[uVar1] != 0) {
      DAT_ram_01002305 = (byte)uVar1;
      DAT_ram_0100232c = *(undefined4 *)(&DAT_ram_010022e0)[uVar1];
      DAT_ram_01002330 = *(undefined2 *)((&DAT_ram_010022e0)[uVar1] + 4);
      DAT_ram_01002328 = *(undefined2 *)((&DAT_ram_010022e0)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_010714a8,&DAT_ram_01002328);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006ffb2  add -0x4,sp
ram:0006ffb4  st.w lp,0x0[sp]
ram:0006ffb8  movhi 0x100,r0,r15
ram:0006ffbc  ld.bu 0x2305[r15],r15
ram:0006ffc0  mov r15,r16
ram:0006ffc2  shl 0x2,r16
ram:0006ffc4  mov r16,r17
ram:0006ffc6  mov 0x10022e0,r13
ram:0006ffcc  mov r17,r14
ram:0006ffce  add r13,r14
ram:0006ffd0  ld.w 0x0[r14],r12
ram:0006ffd4  cmp r0,r12
ram:0006ffd6  be 0x00070050
ram:0006ffd8  movhi 0x100,r0,r17
ram:0006ffdc  ld.bu 0x2305[r17],r17
ram:0006ffe0  mov r17,r10
ram:0006ffe2  shl 0x2,r10
ram:0006ffe4  mov r10,r11
ram:0006ffe6  mov 0x10022e0,r15
ram:0006ffec  mov r11,r16
ram:0006ffee  add r15,r16
ram:0006fff0  ld.w 0x0[r16],r6
ram:0006fff4  jarl 0x0006ea0e,lp
ram:0006fff8  movhi 0x100,r0,r12
ram:0006fffc  ld.bu 0x2305[r12],r12
ram:00070000  mov r12,r13
ram:00070002  shl 0x2,r13
ram:00070004  mov r13,r14
ram:00070006  mov 0x10022e0,r10
ram:0007000c  mov r14,r11
ram:0007000e  add r10,r11
ram:00070010  ld.w 0x0[r11],r17
ram:00070014  st.w r0,0x8[r17]
ram:00070018  movhi 0x100,r0,r14
ram:0007001c  ld.bu 0x2305[r14],r14
ram:00070020  mov r14,r15
ram:00070022  shl 0x2,r15
ram:00070024  mov r15,r16
ram:00070026  mov 0x10022e0,r12
ram:0007002c  mov r16,r13
ram:0007002e  add r12,r13
ram:00070030  st.w r0,0x0[r13]
ram:00070034  movhi 0x100,r0,r17
ram:00070038  ld.bu 0x2305[r17],r17
ram:0007003c  mov r17,r10
ram:0007003e  shl 0x2,r10
ram:00070040  mov r10,r11
ram:00070042  mov 0x10022f8,r15
ram:00070048  mov r11,r16
ram:0007004a  add r15,r16
ram:0007004c  st.w r0,0x0[r16]
ram:00070050  LAB_ram_00070050: mov 0x0,r15
ram:00070052  LAB_ram_00070052: mov r15,r13
ram:00070054  shl 0x2,r13
ram:00070056  mov r13,r14
ram:00070058  mov 0x10022e0,r11
ram:0007005e  mov r14,r12
ram:00070060  add r11,r12
ram:00070062  ld.w 0x0[r12],r10
ram:00070066  cmp r0,r10
ram:00070068  be 0x000700fc
ram:0007006a  movhi 0x100,r0,r1
ram:0007006e  st.b r15,0x2305[r1]
ram:00070072  movhi 0x100,r0,r15
ram:00070076  ld.bu 0x2305[r15],r15
ram:0007007a  mov r15,r16
ram:0007007c  shl 0x2,r16
ram:0007007e  mov r16,r17
ram:00070080  mov 0x10022e0,r13
ram:00070086  mov r17,r14
ram:00070088  add r13,r14
ram:0007008a  ld.w 0x0[r14],r12
ram:0007008e  ld.w 0x0[r12],r11
ram:00070092  movhi 0x100,r0,r1
ram:00070096  st.w r11,0x232c[r1]
ram:0007009a  movhi 0x100,r0,r16
ram:0007009e  ld.bu 0x2305[r16],r16
ram:000700a2  mov r16,r17
ram:000700a4  shl 0x2,r17
ram:000700a6  mov r17,r10
ram:000700a8  mov 0x10022e0,r14
ram:000700ae  mov r10,r15
ram:000700b0  add r14,r15
ram:000700b2  ld.w 0x0[r15],r13
ram:000700b6  ld.hu 0x4[r13],r12
ram:000700ba  movhi 0x100,r0,r1
ram:000700be  st.h r12,0x2330[r1]
ram:000700c2  movhi 0x100,r0,r17
ram:000700c6  ld.bu 0x2305[r17],r17
ram:000700ca  mov r17,r10
ram:000700cc  shl 0x2,r10
ram:000700ce  mov r10,r11
ram:000700d0  mov 0x10022e0,r15
ram:000700d6  mov r11,r16
ram:000700d8  add r15,r16
ram:000700da  ld.w 0x0[r16],r14
ram:000700de  ld.hu 0x4[r14],r13
ram:000700e2  movhi 0x100,r0,r1
ram:000700e6  st.h r13,0x2328[r1]
ram:000700ea  mov 0x10714a8,r6
ram:000700f0  mov 0x1002328,r7
ram:000700f6  jarl 0x00022a5e,lp
ram:000700fa  br 0x00070106
ram:000700fc  LAB_ram_000700fc: add 0x1,r15
ram:000700fe  zxb r15
ram:00070100  mov r15,r12
ram:00070102  cmp 0x2,r12
ram:00070104  bc 0x00070052
ram:00070106  LAB_ram_00070106: ld.w 0x0[sp],lp
ram:0007010a  add 0x4,sp
ram:0007010c  jmp [lp]
*/
