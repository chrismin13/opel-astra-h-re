// spi_send @ ram:000a68e0  (140 bytes)

/* (data, length) At most 64 bytes */

void spi_send(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  if (param_2 < 0x41) {
    spi_irq_off();
    DAT_ram_01082954 = 0;
    DAT_ram_01082956 = 0;
    DAT_ram_0108295a = param_2;
    ring_write(&DAT_ram_010c1f30,param_1,param_2);
    spi_irq_on();
    iVar1 = ring_get(&DAT_ram_010c1f30,&uStack_d);
    if (iVar1 != 0) {
      DAT_ram_01082954 = DAT_ram_01082954 + 1;
      spi_reg_set(3,uStack_d);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a68e0  add -0x10,sp
ram:000a68e2  st.w lp,0xc[sp]
ram:000a68e6  st.w r28,0x8[sp]
ram:000a68ea  st.w r29,0x4[sp]
ram:000a68ee  mov r6,r28
ram:000a68f0  mov r7,r29
ram:000a68f2  zxh r29
ram:000a68f4  mov r29,r17
ram:000a68f6  addi -0x41,r17,r0
ram:000a68fa  bc 0x000a695a
ram:000a68fc  jarl 0x000a7fd8,lp
ram:000a6900  movhi 0x108,r0,r1
ram:000a6904  st.h r29,0x295a[r1]
ram:000a6908  movhi 0x108,r0,r1
ram:000a690c  st.h r0,0x2954[r1]
ram:000a6910  movhi 0x108,r0,r1
ram:000a6914  st.b r0,0x2956[r1]
ram:000a6918  mov r28,r7
ram:000a691a  mov r29,r16
ram:000a691c  mov r16,r8
ram:000a691e  mov 0x10c1f30,r6
ram:000a6924  jarl 0x000377c0,lp
ram:000a6928  jarl 0x000a7fb6,lp
ram:000a692c  mov 0x10c1f30,r6
ram:000a6932  movea 0x3,sp,r7
ram:000a6936  jarl 0x00037574,lp
ram:000a693a  cmp r0,r10
ram:000a693c  be 0x000a695a
ram:000a693e  mov 0x1082954,r10
ram:000a6944  ld.hu 0x0[r10],r15
ram:000a6948  add 0x1,r15
ram:000a694a  st.h r15,0x0[r10]
ram:000a694e  ld.bu 0x3[sp],r14
ram:000a6952  mov r14,r7
ram:000a6954  mov 0x3,r6
ram:000a6956  jarl 0x000a8008,lp
ram:000a695a  LAB_ram_000a695a: ld.w 0xc[sp],lp
ram:000a695e  ld.w 0x4[sp],r29
ram:000a6962  ld.w 0x8[sp],r28
ram:000a6966  addi 0x10,sp,sp
ram:000a696a  jmp [lp]
*/
