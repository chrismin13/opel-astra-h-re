// FUN_ram_00025550 @ ram:00025550  (66 bytes)

bool FUN_ram_00025550(uint param_1)

{
  return (~(uint)DAT_ram_01003558 & (uint)DAT_ram_0104570e & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
}


/* ---- disassembly ----
ram:00025550  zxb r6
ram:00025552  mov r6,r17
ram:00025554  mov 0x1,r15
ram:00025556  mov r15,r16
ram:00025558  shl r17,r16
ram:0002555c  mov r16,r14
ram:0002555e  zxh r14
ram:00025560  mov r14,r10
ram:00025562  mov r10,r13
ram:00025564  movhi 0x104,r0,r12
ram:00025568  ld.hu 0x570e[r12],r12
ram:0002556c  movhi 0x100,r0,r11
ram:00025570  ld.hu 0x3558[r11],r11
ram:00025574  not r11,r10
ram:00025576  mov r10,r17
ram:00025578  and r12,r17
ram:0002557a  mov r17,r16
ram:0002557c  and r13,r16
ram:0002557e  cmp r0,r16
ram:00025580  be 0x00025586
ram:00025582  mov 0x1,r10
ram:00025584  br 0x00025588
ram:00025586  LAB_ram_00025586: mov 0x0,r10
ram:00025588  LAB_ram_00025588: mov r10,r15
ram:0002558a  mov r15,r11
ram:0002558c  zxb r11
ram:0002558e  mov r11,r10
ram:00025590  jmp [lp]
*/
