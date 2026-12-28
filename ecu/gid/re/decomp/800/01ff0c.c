// FUN_ram_0001ff0c @ ram:0001ff0c  (194 bytes)

void FUN_ram_0001ff0c(void)

{
  uint uVar1;
  
  if ((DAT_ram_0100335b != '\0') &&
     (((uVar1 = FUN_ram_0001e42e(DAT_ram_01003368), DAT_ram_0100335c != '\0' ||
       (uVar1 != DAT_ram_0100334e)) && (DAT_ram_01003334 == 0)))) {
    DAT_ram_0100335c = '\0';
    DAT_ram_0100334e = (ushort)uVar1;
    DAT_ram_01003389 = 0x82;
    DAT_ram_0100338a = (undefined1)(uVar1 >> 8);
    DAT_ram_0100338b = (undefined1)uVar1;
    DAT_ram_01003388 = 3;
    FUN_ram_000427b6();
    DAT_ram_0100334a = 10;
    DAT_ram_01003334 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0001ff0c  add -0x4,sp
ram:0001ff0e  st.w lp,0x0[sp]
ram:0001ff12  movhi 0x100,r0,r17
ram:0001ff16  ld.bu 0x335b[r17],r17
ram:0001ff1a  cmp r0,r17
ram:0001ff1c  be 0x0001ffc6
ram:0001ff1e  movhi 0x100,r0,r16
ram:0001ff22  ld.bu 0x3368[r16],r16
ram:0001ff26  mov r16,r6
ram:0001ff28  jarl 0x0001e42e,lp
ram:0001ff2c  mov r10,r9
ram:0001ff2e  movhi 0x100,r0,r15
ram:0001ff32  ld.bu 0x335c[r15],r15
ram:0001ff36  cmp r0,r15
ram:0001ff38  bne 0x0001ff48
ram:0001ff3a  mov r9,r14
ram:0001ff3c  movhi 0x100,r0,r13
ram:0001ff40  ld.hu 0x334e[r13],r13
ram:0001ff44  cmp r13,r14
ram:0001ff46  be 0x0001ffc6
ram:0001ff48  LAB_ram_0001ff48: movhi 0x100,r0,r12
ram:0001ff4c  ld.w 0x3334[r12],r12
ram:0001ff50  cmp r0,r12
ram:0001ff52  bne 0x0001ffc6
ram:0001ff54  movhi 0x100,r0,r1
ram:0001ff58  st.b r0,0x335c[r1]
ram:0001ff5c  movhi 0x100,r0,r1
ram:0001ff60  st.h r9,0x334e[r1]
ram:0001ff64  movea 0x82,r0,r11
ram:0001ff68  movhi 0x100,r0,r1
ram:0001ff6c  st.b r11,0x3389[r1]
ram:0001ff70  mov 0x1003389,r17
ram:0001ff76  addi 0x1,r17,r10
ram:0001ff7a  mov r9,r16
ram:0001ff7c  mov r16,r15
ram:0001ff7e  sar 0x8,r15
ram:0001ff80  andi 0xff,r15,r14
ram:0001ff84  mov r14,r13
ram:0001ff86  zxb r13
ram:0001ff88  st.b r13,0x0[r10]
ram:0001ff8c  mov 0x1003389,r11
ram:0001ff92  addi 0x2,r11,r12
ram:0001ff96  mov r9,r10
ram:0001ff98  andi 0xff,r10,r17
ram:0001ff9c  mov r17,r16
ram:0001ff9e  zxb r16
ram:0001ffa0  st.b r16,0x0[r12]
ram:0001ffa4  mov 0x3,r15
ram:0001ffa6  movhi 0x100,r0,r1
ram:0001ffaa  st.b r15,0x3388[r1]
ram:0001ffae  jarl 0x000427b6,lp
ram:0001ffb2  mov 0xa,r14
ram:0001ffb4  movhi 0x100,r0,r1
ram:0001ffb8  st.h r14,0x334a[r1]
ram:0001ffbc  mov 0x1,r13
ram:0001ffbe  movhi 0x100,r0,r1
ram:0001ffc2  st.w r13,0x3334[r1]
ram:0001ffc6  LAB_ram_0001ffc6: ld.w 0x0[sp],lp
ram:0001ffca  add 0x4,sp
ram:0001ffcc  jmp [lp]
*/
