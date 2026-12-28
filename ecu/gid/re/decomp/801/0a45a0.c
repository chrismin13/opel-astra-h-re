// FUN_ram_000a45a0 @ ram:000a45a0  (134 bytes)

void FUN_ram_000a45a0(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  uStack_1c = param_1;
  uStack_18 = param_2;
  uStack_17 = param_3;
  uStack_16 = param_4;
  FUN_ram_0002ea64(DAT_ram_01041e08,8);
  log_printf("SendKeyGroupRequestResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x, isLocked: 0x%x"
             ,param_2,param_1,param_3,param_4);
  cs_post_message(0x28,&uStack_1c,8);
  return;
}


/* ---- disassembly ----
ram:000a45a0  addi -0x20,sp,sp
ram:000a45a4  st.w lp,0x1c[sp]
ram:000a45a8  st.w r26,0x18[sp]
ram:000a45ac  st.w r27,0x14[sp]
ram:000a45b0  st.w r28,0x10[sp]
ram:000a45b4  st.w r29,0xc[sp]
ram:000a45b8  mov r6,r26
ram:000a45ba  mov r7,r29
ram:000a45bc  zxb r29
ram:000a45be  mov r8,r28
ram:000a45c0  zxb r28
ram:000a45c2  mov r9,r27
ram:000a45c4  zxb r27
ram:000a45c6  st.w r26,0x4[sp]
ram:000a45ca  st.b r29,0x8[sp]
ram:000a45ce  st.b r28,0x9[sp]
ram:000a45d2  st.b r27,0xa[sp]
ram:000a45d6  movhi 0x104,r0,r6
ram:000a45da  ld.w 0x1e08[r6],r6
ram:000a45de  mov 0x8,r7
ram:000a45e0  jarl 0x0002ea64,lp
ram:000a45e4  mov r29,r17
ram:000a45e6  mov r17,r7
ram:000a45e8  mov r26,r8
ram:000a45ea  mov r28,r16
ram:000a45ec  mov r16,r9
ram:000a45ee  mov r27,r15
ram:000a45f0  st.w r15,0x0[sp]
ram:000a45f4  mov 0xdd038,r6
ram:000a45fa  jarl 0x0002eac0,lp
ram:000a45fe  movea 0x4,sp,r7
ram:000a4602  movea 0x28,r0,r6
ram:000a4606  mov 0x8,r8
ram:000a4608  jarl 0x0003a250,lp
ram:000a460c  ld.w 0x1c[sp],lp
ram:000a4610  ld.w 0xc[sp],r29
ram:000a4614  ld.w 0x10[sp],r28
ram:000a4618  ld.w 0x14[sp],r27
ram:000a461c  ld.w 0x18[sp],r26
ram:000a4620  addi 0x20,sp,sp
ram:000a4624  jmp [lp]
*/
