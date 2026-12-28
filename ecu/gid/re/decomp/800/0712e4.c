// FUN_ram_000712e4 @ ram:000712e4  (274 bytes)

undefined4 FUN_ram_000712e4(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (param_3 == 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 100) + 0x24))
                      ((int)*(short *)(*(int *)(*param_1 + 100) + 0x20) + *param_1,param_2);
  }
  else if (param_3 == 1) {
    uVar1 = (**(code **)(*(int *)(param_1[1] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[1] + 100) + 0x20) + param_1[1],param_2);
  }
  else if (param_3 < 3) {
    uVar1 = (**(code **)(*(int *)(param_1[2] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[2] + 100) + 0x20) + param_1[2],param_2);
  }
  else if (param_3 == 3) {
    uVar1 = (**(code **)(*(int *)(param_1[3] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[3] + 100) + 0x20) + param_1[3],param_2);
  }
  else {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Unknown BC Function!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000712e4  add -0x8,sp
ram:000712e6  st.w lp,0x4[sp]
ram:000712ea  st.w r29,0x0[sp]
ram:000712ee  mov r6,r10
ram:000712f0  mov r7,r9
ram:000712f2  mov 0x4,r29
ram:000712f4  mov r8,r11
ram:000712f6  cmp 0x1,r11
ram:000712f8  bc 0x00071304
ram:000712fa  be 0x00071332
ram:000712fc  cmp 0x3,r11
ram:000712fe  bc 0x00071368
ram:00071300  be 0x0007139e
ram:00071302  br 0x000713d4
ram:00071304  LAB_ram_00071304: ld.w 0x0[r10],r17
ram:00071308  ld.w 0x64[r17],r13
ram:0007130c  addi 0x20,r13,r13
ram:00071310  ld.h 0x0[r13],r15
ram:00071314  ld.w 0x0[r10],r14
ram:00071318  mov r15,r16
ram:0007131a  add r14,r16
ram:0007131c  mov r16,r6
ram:0007131e  mov r9,r7
ram:00071320  ld.w 0x4[r13],r13
ram:00071324  mov 0x7132c,lp
ram:0007132a  jmp [r13]
ram:0007132c  mov r10,r11
ram:0007132e  mov r11,r29
ram:00071330  br 0x000713e6
ram:00071332  LAB_ram_00071332: addi 0x4,r10,r12
ram:00071336  ld.w 0x0[r12],r11
ram:0007133a  ld.w 0x64[r11],r13
ram:0007133e  addi 0x20,r13,r13
ram:00071342  addi 0x4,r10,r10
ram:00071346  ld.h 0x0[r13],r16
ram:0007134a  ld.w 0x0[r10],r15
ram:0007134e  mov r16,r17
ram:00071350  add r15,r17
ram:00071352  mov r17,r6
ram:00071354  mov r9,r7
ram:00071356  ld.w 0x4[r13],r14
ram:0007135a  mov 0x71362,lp
ram:00071360  jmp [r14]
ram:00071362  mov r10,r11
ram:00071364  mov r11,r29
ram:00071366  br 0x000713e6
ram:00071368  LAB_ram_00071368: addi 0x8,r10,r13
ram:0007136c  ld.w 0x0[r13],r12
ram:00071370  ld.w 0x64[r12],r13
ram:00071374  addi 0x20,r13,r13
ram:00071378  addi 0x8,r10,r11
ram:0007137c  ld.h 0x0[r13],r17
ram:00071380  ld.w 0x0[r11],r16
ram:00071384  mov r17,r10
ram:00071386  add r16,r10
ram:00071388  mov r10,r6
ram:0007138a  mov r9,r7
ram:0007138c  ld.w 0x4[r13],r15
ram:00071390  mov 0x71398,lp
ram:00071396  jmp [r15]
ram:00071398  mov r10,r11
ram:0007139a  mov r11,r29
ram:0007139c  br 0x000713e6
ram:0007139e  LAB_ram_0007139e: addi 0xc,r10,r14
ram:000713a2  ld.w 0x0[r14],r13
ram:000713a6  ld.w 0x64[r13],r13
ram:000713aa  addi 0x20,r13,r13
ram:000713ae  addi 0xc,r10,r12
ram:000713b2  ld.h 0x0[r13],r10
ram:000713b6  ld.w 0x0[r12],r17
ram:000713ba  mov r10,r11
ram:000713bc  add r17,r11
ram:000713be  mov r11,r6
ram:000713c0  mov r9,r7
ram:000713c2  ld.w 0x4[r13],r16
ram:000713c6  mov 0x713ce,lp
ram:000713cc  jmp [r16]
ram:000713ce  mov r10,r11
ram:000713d0  mov r11,r29
ram:000713d2  br 0x000713e6
ram:000713d4  LAB_ram_000713d4: mov 0xf,r6
ram:000713d6  mov 0x1,r7
ram:000713d8  jarl 0x0002ed1a,lp
ram:000713dc  mov 0xd3378,r6
ram:000713e2  jarl 0x0002ed62,lp
ram:000713e6  LAB_ram_000713e6: mov r29,r11
ram:000713e8  mov r11,r10
ram:000713ea  ld.w 0x4[sp],lp
ram:000713ee  ld.w 0x0[sp],r29
ram:000713f2  add 0x8,sp
ram:000713f4  jmp [lp]
*/
