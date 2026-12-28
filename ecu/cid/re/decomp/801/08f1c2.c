// CFuBase_ShowPopup @ ram:0008f1c2  (172 bytes)

/* Sends a complete popup */

undefined4 CFuBase_ShowPopup(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *local_14;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    *(int **)(param_1 + 100) = param_2;
    local_14 = (undefined4 *)FuRuCom_GetBuffer(0x1000);
    if ((param_2 != (int *)0x0) && (local_14 != (undefined4 *)0x0)) {
      uVar2 = 1;
      uVar1 = (**(code **)(*param_2 + 0x14))
                        ((int)*(short *)(*param_2 + 0x10) + (int)param_2,8,0,*local_14);
      *(undefined2 *)(local_14 + 1) = uVar1;
      cs_call_subscribers(0x76,&local_14,4);
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008f1c2  addi -0x14,sp,sp
ram:0008f1c6  st.w lp,0x10[sp]
ram:0008f1ca  st.w r27,0xc[sp]
ram:0008f1ce  st.w r28,0x8[sp]
ram:0008f1d2  st.w r29,0x4[sp]
ram:0008f1d6  mov r6,r10
ram:0008f1d8  mov r7,r28
ram:0008f1da  mov 0x0,r29
ram:0008f1dc  mov 0x0,r27
ram:0008f1de  ld.bu 0x54[r10],r17
ram:0008f1e2  cmp r0,r17
ram:0008f1e4  be 0x0008f250
ram:0008f1e6  st.w r28,0x64[r10]
ram:0008f1ea  movea 0x1000,r0,r6
ram:0008f1ee  jarl 0x0006d284,lp
ram:0008f1f2  mov r10,r11
ram:0008f1f4  st.w r11,0x0[sp]
ram:0008f1f8  cmp r0,r28
ram:0008f1fa  be 0x0008f250
ram:0008f1fc  ld.w 0x0[sp],r16
ram:0008f200  cmp r0,r16
ram:0008f202  be 0x0008f250
ram:0008f204  mov 0x1,r27
ram:0008f206  ld.w 0x0[r28],r10
ram:0008f20a  addi 0x10,r10,r10
ram:0008f20e  ld.h 0x0[r10],r14
ram:0008f212  mov r14,r15
ram:0008f214  add r28,r15
ram:0008f216  mov r15,r6
ram:0008f218  ld.w 0x0[sp],r13
ram:0008f21c  ld.w 0x0[r13],r11
ram:0008f220  mov r29,r12
ram:0008f222  add r11,r12
ram:0008f224  mov r12,r9
ram:0008f226  mov 0x8,r7
ram:0008f228  mov 0x0,r8
ram:0008f22a  ld.w 0x4[r10],r10
ram:0008f22e  mov 0x8f236,lp
ram:0008f234  jmp [r10]
ram:0008f236  add r10,r29
ram:0008f238  zxh r29
ram:0008f23a  ld.w 0x0[sp],r17
ram:0008f23e  st.h r29,0x4[r17]
ram:0008f242  movea 0x0,sp,r7
ram:0008f246  movea 0x76,r0,r6
ram:0008f24a  mov 0x4,r8
ram:0008f24c  jarl 0x00039aae,lp
ram:0008f250  LAB_ram_0008f250: mov r27,r16
ram:0008f252  mov r16,r11
ram:0008f254  zxb r11
ram:0008f256  mov r11,r10
ram:0008f258  ld.w 0x10[sp],lp
ram:0008f25c  ld.w 0x4[sp],r29
ram:0008f260  ld.w 0x8[sp],r28
ram:0008f264  ld.w 0xc[sp],r27
ram:0008f268  addi 0x14,sp,sp
ram:0008f26c  jmp [lp]
*/
