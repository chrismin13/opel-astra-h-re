// spi_irq @ ram:000a696c  (232 bytes)

/* One byte sent or received */

void spi_irq(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_9;
  
  if (DAT_ram_01082956 == '\0') {
    if (DAT_ram_01082954 < DAT_ram_0108295a) {
      iVar2 = ring_get(&DAT_ram_010c1f30,&uStack_9);
      if (iVar2 != 0) {
        DAT_ram_01082954 = DAT_ram_01082954 + 1;
        spi_reg_set(3,uStack_9);
      }
    }
    else if (DAT_ram_0108295c != (code *)0x0) {
      (*DAT_ram_0108295c)(2);
    }
  }
  else if (DAT_ram_01082958 < DAT_ram_0108295a) {
    puVar3 = (undefined1 *)((uint)DAT_ram_01082958 + DAT_ram_010c1f2c);
    uVar1 = spi_reg_get(4);
    *puVar3 = uVar1;
    DAT_ram_01082958 = DAT_ram_01082958 + 1;
  }
  else if (DAT_ram_0108295c != (code *)0x0) {
    (*DAT_ram_0108295c)(1);
  }
  return;
}


/* ---- disassembly ----
ram:000a696c  add -0xc,sp
ram:000a696e  st.w lp,0x8[sp]
ram:000a6972  st.w r29,0x4[sp]
ram:000a6976  movhi 0x108,r0,r17
ram:000a697a  ld.bu 0x2956[r17],r17
ram:000a697e  cmp r0,r17
ram:000a6980  be 0x000a69e6
ram:000a6982  movhi 0x108,r0,r16
ram:000a6986  ld.hu 0x2958[r16],r16
ram:000a698a  movhi 0x108,r0,r15
ram:000a698e  ld.hu 0x295a[r15],r15
ram:000a6992  cmp r15,r16
ram:000a6994  bnc 0x000a69c6
ram:000a6996  movhi 0x108,r0,r10
ram:000a699a  ld.hu 0x2958[r10],r10
ram:000a699e  movhi 0x10c,r0,r11
ram:000a69a2  ld.w 0x1f2c[r11],r11
ram:000a69a6  mov r10,r29
ram:000a69a8  add r11,r29
ram:000a69aa  mov 0x4,r6
ram:000a69ac  jarl 0x000a803e,lp
ram:000a69b0  st.b r10,0x0[r29]
ram:000a69b4  mov 0x1082958,r10
ram:000a69ba  ld.hu 0x0[r10],r14
ram:000a69be  add 0x1,r14
ram:000a69c0  st.h r14,0x0[r10]
ram:000a69c4  br 0x000a6a48
ram:000a69c6  LAB_ram_000a69c6: movhi 0x108,r0,r13
ram:000a69ca  ld.w 0x295c[r13],r13
ram:000a69ce  cmp r0,r13
ram:000a69d0  be 0x000a6a48
ram:000a69d2  mov 0x1,r6
ram:000a69d4  movhi 0x108,r0,r12
ram:000a69d8  ld.w 0x295c[r12],r12
ram:000a69dc  mov 0xa69e4,lp
ram:000a69e2  jmp [r12]
ram:000a69e4  br 0x000a6a48
ram:000a69e6  LAB_ram_000a69e6: movhi 0x108,r0,r11
ram:000a69ea  ld.hu 0x2954[r11],r11
ram:000a69ee  movhi 0x108,r0,r10
ram:000a69f2  ld.hu 0x295a[r10],r10
ram:000a69f6  cmp r10,r11
ram:000a69f8  bnc 0x000a6a2a
ram:000a69fa  mov 0x10c1f30,r6
ram:000a6a00  movea 0x3,sp,r7
ram:000a6a04  jarl 0x00037574,lp
ram:000a6a08  cmp r0,r10
ram:000a6a0a  be 0x000a6a48
ram:000a6a0c  mov 0x1082954,r10
ram:000a6a12  ld.hu 0x0[r10],r17
ram:000a6a16  add 0x1,r17
ram:000a6a18  st.h r17,0x0[r10]
ram:000a6a1c  ld.bu 0x3[sp],r16
ram:000a6a20  mov r16,r7
ram:000a6a22  mov 0x3,r6
ram:000a6a24  jarl 0x000a8008,lp
ram:000a6a28  br 0x000a6a48
ram:000a6a2a  LAB_ram_000a6a2a: movhi 0x108,r0,r15
ram:000a6a2e  ld.w 0x295c[r15],r15
ram:000a6a32  cmp r0,r15
ram:000a6a34  be 0x000a6a48
ram:000a6a36  mov 0x2,r6
ram:000a6a38  movhi 0x108,r0,r14
ram:000a6a3c  ld.w 0x295c[r14],r14
ram:000a6a40  mov 0xa6a48,lp
ram:000a6a46  jmp [r14]
ram:000a6a48  LAB_ram_000a6a48: ld.w 0x8[sp],lp
ram:000a6a4c  ld.w 0x4[sp],r29
ram:000a6a50  add 0xc,sp
ram:000a6a52  jmp [lp]
*/
