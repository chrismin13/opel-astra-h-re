// FUN_ram_000a385c @ ram:000a385c  (112 bytes)

void FUN_ram_000a385c(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_13 = param_3;
  FUN_ram_0002ed06(DAT_ram_010414e0,8);
  log_printf("SendKeyGroupTransferResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x",
             param_2,param_1,param_3);
  cs_post_message(0x2c,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a385c  addi -0x18,sp,sp
ram:000a3860  st.w lp,0x14[sp]
ram:000a3864  st.w r27,0x10[sp]
ram:000a3868  st.w r28,0xc[sp]
ram:000a386c  st.w r29,0x8[sp]
ram:000a3870  mov r6,r27
ram:000a3872  mov r7,r29
ram:000a3874  zxb r29
ram:000a3876  mov r8,r28
ram:000a3878  zxb r28
ram:000a387a  st.w r27,0x0[sp]
ram:000a387e  st.b r29,0x4[sp]
ram:000a3882  st.b r28,0x5[sp]
ram:000a3886  movhi 0x104,r0,r6
ram:000a388a  ld.w 0x14e0[r6],r6
ram:000a388e  mov 0x8,r7
ram:000a3890  jarl 0x0002ed06,lp
ram:000a3894  mov r29,r17
ram:000a3896  mov r17,r7
ram:000a3898  mov r27,r8
ram:000a389a  mov r28,r16
ram:000a389c  mov r16,r9
ram:000a389e  mov 0xdbe24,r6
ram:000a38a4  jarl 0x0002ed62,lp
ram:000a38a8  movea 0x0,sp,r7
ram:000a38ac  movea 0x2c,r0,r6
ram:000a38b0  mov 0x8,r8
ram:000a38b2  jarl 0x0003a4e6,lp
ram:000a38b6  ld.w 0x14[sp],lp
ram:000a38ba  ld.w 0x8[sp],r29
ram:000a38be  ld.w 0xc[sp],r28
ram:000a38c2  ld.w 0x10[sp],r27
ram:000a38c6  addi 0x18,sp,sp
ram:000a38ca  jmp [lp]
*/
