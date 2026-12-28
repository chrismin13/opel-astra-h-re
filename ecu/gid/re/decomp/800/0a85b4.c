// FUN_ram_000a85b4 @ ram:000a85b4  (122 bytes)

undefined4 FUN_ram_000a85b4(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_a;
  byte local_9;
  
  iVar2 = rtc_ram_read(0,&bStack_a,2);
  if ((iVar2 != 0) && (*param_1 = bStack_a, bStack_a == (byte)~local_9)) {
    uVar1 = 0;
    do {
      if ((uint)bStack_a == (1 << (uVar1 & 0x1f) & 0xffU)) {
        return 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
  }
  return 0;
}


/* ---- disassembly ----
ram:000a85b4  add -0xc,sp
ram:000a85b6  st.w lp,0x8[sp]
ram:000a85ba  st.w r29,0x4[sp]
ram:000a85be  mov r6,r29
ram:000a85c0  mov 0x0,r6
ram:000a85c2  movea 0x2,sp,r7
ram:000a85c6  mov 0x2,r8
ram:000a85c8  jarl 0x000a83b2,lp
ram:000a85cc  mov r10,r11
ram:000a85ce  cmp r0,r11
ram:000a85d0  be 0x000a861e
ram:000a85d2  ld.bu 0x2[sp],r17
ram:000a85d6  st.b r17,0x0[r29]
ram:000a85da  ld.bu 0x2[sp],r16
ram:000a85de  movea 0x2,sp,r14
ram:000a85e2  addi 0x1,r14,r15
ram:000a85e6  ld.bu 0x0[r15],r13
ram:000a85ea  not r13,r12
ram:000a85ec  mov r12,r11
ram:000a85ee  zxb r11
ram:000a85f0  mov r11,r10
ram:000a85f2  cmp r10,r16
ram:000a85f4  bne 0x000a861e
ram:000a85f6  mov 0x0,r9
ram:000a85f8  LAB_ram_000a85f8: ld.bu 0x2[sp],r17
ram:000a85fc  mov r9,r16
ram:000a85fe  mov 0x1,r14
ram:000a8600  mov r14,r15
ram:000a8602  shl r16,r15
ram:000a8606  mov r15,r13
ram:000a8608  zxb r13
ram:000a860a  mov r13,r12
ram:000a860c  cmp r12,r17
ram:000a860e  bne 0x000a8614
ram:000a8610  mov 0x1,r11
ram:000a8612  br 0x000a8620
ram:000a8614  LAB_ram_000a8614: add 0x1,r9
ram:000a8616  zxb r9
ram:000a8618  mov r9,r11
ram:000a861a  cmp 0x8,r11
ram:000a861c  bc 0x000a85f8
ram:000a861e  LAB_ram_000a861e: mov 0x0,r11
ram:000a8620  LAB_ram_000a8620: mov r11,r10
ram:000a8622  ld.w 0x8[sp],lp
ram:000a8626  ld.w 0x4[sp],r29
ram:000a862a  add 0xc,sp
ram:000a862c  jmp [lp]
*/
