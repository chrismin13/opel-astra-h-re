// CBoardComputer_GetValue @ ram:0006fa2e  (274 bytes)

/* Value text of function 0 avg speed, 1 distance, 2 fuel used, 3 avg consumption */

undefined4 CBoardComputer_GetValue(int *param_1,undefined4 param_2,uint param_3)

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
    log_begin(0xf,1);
    log_printf("Unknown BC Function!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006fa2e  add -0x8,sp
ram:0006fa30  st.w lp,0x4[sp]
ram:0006fa34  st.w r29,0x0[sp]
ram:0006fa38  mov r6,r10
ram:0006fa3a  mov r7,r9
ram:0006fa3c  mov 0x4,r29
ram:0006fa3e  mov r8,r11
ram:0006fa40  cmp 0x1,r11
ram:0006fa42  bc 0x0006fa4e
ram:0006fa44  be 0x0006fa7c
ram:0006fa46  cmp 0x3,r11
ram:0006fa48  bc 0x0006fab2
ram:0006fa4a  be 0x0006fae8
ram:0006fa4c  br 0x0006fb1e
ram:0006fa4e  LAB_ram_0006fa4e: ld.w 0x0[r10],r17
ram:0006fa52  ld.w 0x64[r17],r13
ram:0006fa56  addi 0x20,r13,r13
ram:0006fa5a  ld.h 0x0[r13],r15
ram:0006fa5e  ld.w 0x0[r10],r14
ram:0006fa62  mov r15,r16
ram:0006fa64  add r14,r16
ram:0006fa66  mov r16,r6
ram:0006fa68  mov r9,r7
ram:0006fa6a  ld.w 0x4[r13],r13
ram:0006fa6e  mov 0x6fa76,lp
ram:0006fa74  jmp [r13]
ram:0006fa76  mov r10,r11
ram:0006fa78  mov r11,r29
ram:0006fa7a  br 0x0006fb30
ram:0006fa7c  LAB_ram_0006fa7c: addi 0x4,r10,r12
ram:0006fa80  ld.w 0x0[r12],r11
ram:0006fa84  ld.w 0x64[r11],r13
ram:0006fa88  addi 0x20,r13,r13
ram:0006fa8c  addi 0x4,r10,r10
ram:0006fa90  ld.h 0x0[r13],r16
ram:0006fa94  ld.w 0x0[r10],r15
ram:0006fa98  mov r16,r17
ram:0006fa9a  add r15,r17
ram:0006fa9c  mov r17,r6
ram:0006fa9e  mov r9,r7
ram:0006faa0  ld.w 0x4[r13],r14
ram:0006faa4  mov 0x6faac,lp
ram:0006faaa  jmp [r14]
ram:0006faac  mov r10,r11
ram:0006faae  mov r11,r29
ram:0006fab0  br 0x0006fb30
ram:0006fab2  LAB_ram_0006fab2: addi 0x8,r10,r13
ram:0006fab6  ld.w 0x0[r13],r12
ram:0006faba  ld.w 0x64[r12],r13
ram:0006fabe  addi 0x20,r13,r13
ram:0006fac2  addi 0x8,r10,r11
ram:0006fac6  ld.h 0x0[r13],r17
ram:0006faca  ld.w 0x0[r11],r16
ram:0006face  mov r17,r10
ram:0006fad0  add r16,r10
ram:0006fad2  mov r10,r6
ram:0006fad4  mov r9,r7
ram:0006fad6  ld.w 0x4[r13],r15
ram:0006fada  mov 0x6fae2,lp
ram:0006fae0  jmp [r15]
ram:0006fae2  mov r10,r11
ram:0006fae4  mov r11,r29
ram:0006fae6  br 0x0006fb30
ram:0006fae8  LAB_ram_0006fae8: addi 0xc,r10,r14
ram:0006faec  ld.w 0x0[r14],r13
ram:0006faf0  ld.w 0x64[r13],r13
ram:0006faf4  addi 0x20,r13,r13
ram:0006faf8  addi 0xc,r10,r12
ram:0006fafc  ld.h 0x0[r13],r10
ram:0006fb00  ld.w 0x0[r12],r17
ram:0006fb04  mov r10,r11
ram:0006fb06  add r17,r11
ram:0006fb08  mov r11,r6
ram:0006fb0a  mov r9,r7
ram:0006fb0c  ld.w 0x4[r13],r16
ram:0006fb10  mov 0x6fb18,lp
ram:0006fb16  jmp [r16]
ram:0006fb18  mov r10,r11
ram:0006fb1a  mov r11,r29
ram:0006fb1c  br 0x0006fb30
ram:0006fb1e  LAB_ram_0006fb1e: mov 0xf,r6
ram:0006fb20  mov 0x1,r7
ram:0006fb22  jarl 0x0002e1d6,lp
ram:0006fb26  mov 0xced24,r6
ram:0006fb2c  jarl 0x0002e21e,lp
ram:0006fb30  LAB_ram_0006fb30: mov r29,r11
ram:0006fb32  mov r11,r10
ram:0006fb34  ld.w 0x4[sp],lp
ram:0006fb38  ld.w 0x0[sp],r29
ram:0006fb3c  add 0x8,sp
ram:0006fb3e  jmp [lp]
*/
