// FUN_ram_0005ab4a @ ram:0005ab4a  (124 bytes)

void FUN_ram_0005ab4a(int param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_ram_0005ed46(&DAT_ram_01028ae4,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,(int)*psVar1,(int)psVar1[1],
             psVar1[2],psVar1[3],0,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005ab4a  addi -0x14,sp,sp
ram:0005ab4e  st.w lp,0x10[sp]
ram:0005ab52  st.w r29,0xc[sp]
ram:0005ab56  mov r6,r29
ram:0005ab58  mov 0x1028ae4,r6
ram:0005ab5e  mov 0x1,r7
ram:0005ab60  jarl 0x0005ed46,lp
ram:0005ab64  mov r10,r11
ram:0005ab66  ld.w 0x2c[r29],r10
ram:0005ab6a  ld.h 0x0[r11],r15
ram:0005ab6e  ld.hu 0x6[r11],r12
ram:0005ab72  ld.h 0x2[r11],r14
ram:0005ab76  ld.h 0x50[r10],r16
ram:0005ab7a  mov r15,r7
ram:0005ab7c  ld.hu 0x4[r11],r13
ram:0005ab80  mov r16,r6
ram:0005ab82  add r29,r6
ram:0005ab84  st.w r12,0x0[sp]
ram:0005ab88  st.w r0,0x4[sp]
ram:0005ab8c  st.w r0,0x8[sp]
ram:0005ab90  ld.w 0x54[r10],r11
ram:0005ab94  mov r14,r8
ram:0005ab96  mov r13,r9
ram:0005ab98  mov 0x5aba0,lp
ram:0005ab9e  jmp [r11]
ram:0005aba0  ld.w 0x2c[r29],r10
ram:0005aba4  ld.h 0x18[r10],r17
ram:0005aba8  ld.w 0x1c[r10],r16
ram:0005abac  mov 0x5abb8,lp
ram:0005abb2  mov r17,r6
ram:0005abb4  add r29,r6
ram:0005abb6  jmp [r16]
ram:0005abb8  ld.w 0xc[sp],r29
ram:0005abbc  ld.w 0x10[sp],lp
ram:0005abc0  addi 0x14,sp,sp
ram:0005abc4  jmp [lp]
*/
