// FUN_ram_000713a0 @ ram:000713a0  (274 bytes)

undefined4 FUN_ram_000713a0(int *param_1,undefined4 param_2,uint param_3)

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
    FUN_ram_0002ea78(0xf,1);
    log_printf("Unknown BC Function!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000713a0  add -0x8,sp
ram:000713a2  st.w lp,0x4[sp]
ram:000713a6  st.w r29,0x0[sp]
ram:000713aa  mov r6,r10
ram:000713ac  mov r7,r9
ram:000713ae  mov 0x4,r29
ram:000713b0  mov r8,r11
ram:000713b2  cmp 0x1,r11
ram:000713b4  bc 0x000713c0
ram:000713b6  be 0x000713ee
ram:000713b8  cmp 0x3,r11
ram:000713ba  bc 0x00071424
ram:000713bc  be 0x0007145a
ram:000713be  br 0x00071490
ram:000713c0  LAB_ram_000713c0: ld.w 0x0[r10],r17
ram:000713c4  ld.w 0x64[r17],r13
ram:000713c8  addi 0x20,r13,r13
ram:000713cc  ld.h 0x0[r13],r15
ram:000713d0  ld.w 0x0[r10],r14
ram:000713d4  mov r15,r16
ram:000713d6  add r14,r16
ram:000713d8  mov r16,r6
ram:000713da  mov r9,r7
ram:000713dc  ld.w 0x4[r13],r13
ram:000713e0  mov 0x713e8,lp
ram:000713e6  jmp [r13]
ram:000713e8  mov r10,r11
ram:000713ea  mov r11,r29
ram:000713ec  br 0x000714a2
ram:000713ee  LAB_ram_000713ee: addi 0x4,r10,r12
ram:000713f2  ld.w 0x0[r12],r11
ram:000713f6  ld.w 0x64[r11],r13
ram:000713fa  addi 0x20,r13,r13
ram:000713fe  addi 0x4,r10,r10
ram:00071402  ld.h 0x0[r13],r16
ram:00071406  ld.w 0x0[r10],r15
ram:0007140a  mov r16,r17
ram:0007140c  add r15,r17
ram:0007140e  mov r17,r6
ram:00071410  mov r9,r7
ram:00071412  ld.w 0x4[r13],r14
ram:00071416  mov 0x7141e,lp
ram:0007141c  jmp [r14]
ram:0007141e  mov r10,r11
ram:00071420  mov r11,r29
ram:00071422  br 0x000714a2
ram:00071424  LAB_ram_00071424: addi 0x8,r10,r13
ram:00071428  ld.w 0x0[r13],r12
ram:0007142c  ld.w 0x64[r12],r13
ram:00071430  addi 0x20,r13,r13
ram:00071434  addi 0x8,r10,r11
ram:00071438  ld.h 0x0[r13],r17
ram:0007143c  ld.w 0x0[r11],r16
ram:00071440  mov r17,r10
ram:00071442  add r16,r10
ram:00071444  mov r10,r6
ram:00071446  mov r9,r7
ram:00071448  ld.w 0x4[r13],r15
ram:0007144c  mov 0x71454,lp
ram:00071452  jmp [r15]
ram:00071454  mov r10,r11
ram:00071456  mov r11,r29
ram:00071458  br 0x000714a2
ram:0007145a  LAB_ram_0007145a: addi 0xc,r10,r14
ram:0007145e  ld.w 0x0[r14],r13
ram:00071462  ld.w 0x64[r13],r13
ram:00071466  addi 0x20,r13,r13
ram:0007146a  addi 0xc,r10,r12
ram:0007146e  ld.h 0x0[r13],r10
ram:00071472  ld.w 0x0[r12],r17
ram:00071476  mov r10,r11
ram:00071478  add r17,r11
ram:0007147a  mov r11,r6
ram:0007147c  mov r9,r7
ram:0007147e  ld.w 0x4[r13],r16
ram:00071482  mov 0x7148a,lp
ram:00071488  jmp [r16]
ram:0007148a  mov r10,r11
ram:0007148c  mov r11,r29
ram:0007148e  br 0x000714a2
ram:00071490  LAB_ram_00071490: mov 0xf,r6
ram:00071492  mov 0x1,r7
ram:00071494  jarl 0x0002ea78,lp
ram:00071498  mov 0xd4480,r6
ram:0007149e  jarl 0x0002eac0,lp
ram:000714a2  LAB_ram_000714a2: mov r29,r11
ram:000714a4  mov r11,r10
ram:000714a6  ld.w 0x4[sp],lp
ram:000714aa  ld.w 0x0[sp],r29
ram:000714ae  add 0x8,sp
ram:000714b0  jmp [lp]
*/
