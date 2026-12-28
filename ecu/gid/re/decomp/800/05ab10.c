// FUN_ram_0005ab10 @ ram:0005ab10  (124 bytes)

void FUN_ram_0005ab10(int param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_ram_0005ed0c(&DAT_ram_010289b4,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,(int)*psVar1,(int)psVar1[1],
             psVar1[2],psVar1[3],0,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005ab10  addi -0x14,sp,sp
ram:0005ab14  st.w lp,0x10[sp]
ram:0005ab18  st.w r29,0xc[sp]
ram:0005ab1c  mov r6,r29
ram:0005ab1e  mov 0x10289b4,r6
ram:0005ab24  mov 0x1,r7
ram:0005ab26  jarl 0x0005ed0c,lp
ram:0005ab2a  mov r10,r11
ram:0005ab2c  ld.w 0x2c[r29],r10
ram:0005ab30  ld.h 0x0[r11],r15
ram:0005ab34  ld.hu 0x6[r11],r12
ram:0005ab38  ld.h 0x2[r11],r14
ram:0005ab3c  ld.h 0x50[r10],r16
ram:0005ab40  mov r15,r7
ram:0005ab42  ld.hu 0x4[r11],r13
ram:0005ab46  mov r16,r6
ram:0005ab48  add r29,r6
ram:0005ab4a  st.w r12,0x0[sp]
ram:0005ab4e  st.w r0,0x4[sp]
ram:0005ab52  st.w r0,0x8[sp]
ram:0005ab56  ld.w 0x54[r10],r11
ram:0005ab5a  mov r14,r8
ram:0005ab5c  mov r13,r9
ram:0005ab5e  mov 0x5ab66,lp
ram:0005ab64  jmp [r11]
ram:0005ab66  ld.w 0x2c[r29],r10
ram:0005ab6a  ld.h 0x18[r10],r17
ram:0005ab6e  ld.w 0x1c[r10],r16
ram:0005ab72  mov 0x5ab7e,lp
ram:0005ab78  mov r17,r6
ram:0005ab7a  add r29,r6
ram:0005ab7c  jmp [r16]
ram:0005ab7e  ld.w 0xc[sp],r29
ram:0005ab82  ld.w 0x10[sp],lp
ram:0005ab86  addi 0x14,sp,sp
ram:0005ab8a  jmp [lp]
*/
