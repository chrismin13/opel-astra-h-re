// CWnd_PaintAll @ ram:00066fb2  (182 bytes)

/* repeats when something changed while painting */

undefined1 CWnd_PaintAll(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_01080861 = '\x01';
  DAT_ram_01080862 = 0;
  while (DAT_ram_01080861 != '\0') {
    DAT_ram_01080861 = '\0';
    uVar2 = 0;
    while ((uVar2 < DAT_ram_01080863 &&
           (iVar1 = *(int *)((&DAT_ram_010aa38c)[uVar2] + 0x2c),
           (**(code **)(iVar1 + 0xa4))((int)*(short *)(iVar1 + 0xa0) + (&DAT_ram_010aa38c)[uVar2]),
           DAT_ram_01080861 == '\0'))) {
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (DAT_ram_0108085c != 0) {
      (**(code **)(*(int *)(DAT_ram_0108085c + 0x2c) + 0xa4))
                (*(short *)(*(int *)(DAT_ram_0108085c + 0x2c) + 0xa0) + DAT_ram_0108085c);
    }
  }
  DAT_ram_01080860 = DAT_ram_01080861;
  return DAT_ram_01080862;
}


/* ---- disassembly ----
ram:00066fb2  add -0xc,sp
ram:00066fb4  st.w lp,0x8[sp]
ram:00066fb8  st.w r28,0x4[sp]
ram:00066fbc  st.w r29,0x0[sp]
ram:00066fc0  movhi 0x108,r0,r28
ram:00066fc4  mov 0x1,r17
ram:00066fc6  st.b r17,0x861[r28]
ram:00066fca  movea 0x861,r28,r28
ram:00066fce  movhi 0x108,r0,r1
ram:00066fd2  st.b r0,0x862[r1]
ram:00066fd6  br 0x00067040
ram:00066fd8  LAB_ram_00066fd8: st.b r0,0x0[r28]
ram:00066fdc  mov 0x0,r29
ram:00066fde  br 0x00067010
ram:00066fe0  LAB_ram_00066fe0: mov r29,r14
ram:00066fe2  shl 0x2,r14
ram:00066fe4  movhi 0x10b,r14,r14
ram:00066fe8  ld.w -0x5c74[r14],r10
ram:00066fec  ld.w 0x2c[r10],r12
ram:00066ff0  ld.h 0xa0[r12],r11
ram:00066ff4  mov r11,r6
ram:00066ff6  add r10,r6
ram:00066ff8  ld.w 0xa4[r12],r10
ram:00066ffc  mov 0x67004,lp
ram:00067002  jmp [r10]
ram:00067004  ld.bu 0x0[r28],r17
ram:00067008  cmp r0,r17
ram:0006700a  bne 0x0006701c
ram:0006700c  add 0x1,r29
ram:0006700e  zxb r29
ram:00067010  LAB_ram_00067010: movhi 0x108,r0,r15
ram:00067014  ld.bu 0x863[r15],r15
ram:00067018  cmp r15,r29
ram:0006701a  bc 0x00066fe0
ram:0006701c  LAB_ram_0006701c: movhi 0x108,r0,r11
ram:00067020  ld.w 0x85c[r11],r11
ram:00067024  cmp r0,r11
ram:00067026  be 0x00067040
ram:00067028  ld.w 0x2c[r11],r10
ram:0006702c  ld.h 0xa0[r10],r13
ram:00067030  ld.w 0xa4[r10],r12
ram:00067034  mov 0x67040,lp
ram:0006703a  mov r13,r6
ram:0006703c  add r11,r6
ram:0006703e  jmp [r12]
ram:00067040  LAB_ram_00067040: ld.bu 0x0[r28],r10
ram:00067044  cmp r0,r10
ram:00067046  bne 0x00066fd8
ram:00067048  movhi 0x108,r0,r1
ram:0006704c  st.b r10,0x860[r1]
ram:00067050  movhi 0x108,r0,r10
ram:00067054  ld.w 0x4[sp],r28
ram:00067058  ld.w 0x0[sp],r29
ram:0006705c  ld.w 0x8[sp],lp
ram:00067060  ld.bu 0x862[r10],r10
ram:00067064  add 0xc,sp
ram:00067066  jmp [lp]
*/
