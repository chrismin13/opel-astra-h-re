// FUN_ram_000347e0 @ ram:000347e0  (66 bytes)

undefined4 FUN_ram_000347e0(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((1999 < *param_2) && (*param_2 < 0x835)) && ((char)param_2[1] != '\0')) &&
     ((((byte)param_2[1] < 0xd && (*(char *)((int)param_2 + 3) != '\0')) &&
      (*(byte *)((int)param_2 + 3) < 0x20)))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000347e0  mov 0x0,r10
ram:000347e2  ld.hu 0x0[r7],r17
ram:000347e6  addi -0x7d0,r17,r0
ram:000347ea  bnc 0x0003481a
ram:000347ec  ld.hu 0x0[r7],r16
ram:000347f0  addi -0x835,r16,r0
ram:000347f4  bc 0x0003481a
ram:000347f6  ld.bu 0x2[r7],r15
ram:000347fa  cmp 0x1,r15
ram:000347fc  bc 0x0003481a
ram:000347fe  ld.bu 0x2[r7],r14
ram:00034802  cmp 0xc,r14
ram:00034804  bh 0x0003481a
ram:00034806  ld.bu 0x3[r7],r13
ram:0003480a  cmp 0x1,r13
ram:0003480c  bc 0x0003481a
ram:0003480e  ld.bu 0x3[r7],r12
ram:00034812  addi -0x20,r12,r0
ram:00034816  bc 0x0003481a
ram:00034818  mov 0x1,r10
ram:0003481a  LAB_ram_0003481a: mov r10,r11
ram:0003481c  zxb r11
ram:0003481e  mov r11,r10
ram:00034820  jmp [lp]
*/
