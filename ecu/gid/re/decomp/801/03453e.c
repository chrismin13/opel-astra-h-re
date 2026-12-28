// FUN_ram_0003453e @ ram:0003453e  (66 bytes)

undefined4 FUN_ram_0003453e(undefined4 param_1,ushort *param_2)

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
ram:0003453e  mov 0x0,r10
ram:00034540  ld.hu 0x0[r7],r17
ram:00034544  addi -0x7d0,r17,r0
ram:00034548  bnc 0x00034578
ram:0003454a  ld.hu 0x0[r7],r16
ram:0003454e  addi -0x835,r16,r0
ram:00034552  bc 0x00034578
ram:00034554  ld.bu 0x2[r7],r15
ram:00034558  cmp 0x1,r15
ram:0003455a  bc 0x00034578
ram:0003455c  ld.bu 0x2[r7],r14
ram:00034560  cmp 0xc,r14
ram:00034562  bh 0x00034578
ram:00034564  ld.bu 0x3[r7],r13
ram:00034568  cmp 0x1,r13
ram:0003456a  bc 0x00034578
ram:0003456c  ld.bu 0x3[r7],r12
ram:00034570  addi -0x20,r12,r0
ram:00034574  bc 0x00034578
ram:00034576  mov 0x1,r10
ram:00034578  LAB_ram_00034578: mov r10,r11
ram:0003457a  zxb r11
ram:0003457c  mov r11,r10
ram:0003457e  jmp [lp]
*/
