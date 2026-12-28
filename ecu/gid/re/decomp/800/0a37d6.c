// FUN_ram_000a37d6 @ ram:000a37d6  (134 bytes)

void FUN_ram_000a37d6(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  uStack_1c = param_1;
  uStack_18 = param_2;
  uStack_17 = param_3;
  uStack_16 = param_4;
  FUN_ram_0002ed06(DAT_ram_010414e0,8);
  log_printf("SendKeyGroupRequestResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x, isLocked: 0x%x"
             ,param_2,param_1,param_3,param_4);
  cs_post_message(0x28,&uStack_1c,8);
  return;
}


/* ---- disassembly ----
ram:000a37d6  addi -0x20,sp,sp
ram:000a37da  st.w lp,0x1c[sp]
ram:000a37de  st.w r26,0x18[sp]
ram:000a37e2  st.w r27,0x14[sp]
ram:000a37e6  st.w r28,0x10[sp]
ram:000a37ea  st.w r29,0xc[sp]
ram:000a37ee  mov r6,r26
ram:000a37f0  mov r7,r29
ram:000a37f2  zxb r29
ram:000a37f4  mov r8,r28
ram:000a37f6  zxb r28
ram:000a37f8  mov r9,r27
ram:000a37fa  zxb r27
ram:000a37fc  st.w r26,0x4[sp]
ram:000a3800  st.b r29,0x8[sp]
ram:000a3804  st.b r28,0x9[sp]
ram:000a3808  st.b r27,0xa[sp]
ram:000a380c  movhi 0x104,r0,r6
ram:000a3810  ld.w 0x14e0[r6],r6
ram:000a3814  mov 0x8,r7
ram:000a3816  jarl 0x0002ed06,lp
ram:000a381a  mov r29,r17
ram:000a381c  mov r17,r7
ram:000a381e  mov r26,r8
ram:000a3820  mov r28,r16
ram:000a3822  mov r16,r9
ram:000a3824  mov r27,r15
ram:000a3826  st.w r15,0x0[sp]
ram:000a382a  mov 0xdbdc0,r6
ram:000a3830  jarl 0x0002ed62,lp
ram:000a3834  movea 0x4,sp,r7
ram:000a3838  movea 0x28,r0,r6
ram:000a383c  mov 0x8,r8
ram:000a383e  jarl 0x0003a4e6,lp
ram:000a3842  ld.w 0x1c[sp],lp
ram:000a3846  ld.w 0xc[sp],r29
ram:000a384a  ld.w 0x10[sp],r28
ram:000a384e  ld.w 0x14[sp],r27
ram:000a3852  ld.w 0x18[sp],r26
ram:000a3856  addi 0x20,sp,sp
ram:000a385a  jmp [lp]
*/
