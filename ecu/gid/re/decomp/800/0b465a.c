// FUN_ram_000b465a @ ram:000b465a  (178 bytes)

void FUN_ram_000b465a(int param_1)

{
  if (param_1 == 0) {
    cs_post_message(0xf5,0,0);
    FUN_ram_0002ed06(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_NORMAL");
  }
  else if (param_1 == 1) {
    cs_post_message(0xf6,0,0);
    FUN_ram_0002ed06(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_SAFE");
  }
  else if (param_1 == 2) {
    cs_post_message(0xf7,0,0);
    FUN_ram_0002ed06(DAT_ram_01000010,8);
    log_printf("TheftProtection: MSG_TP_MODE_DISTURB");
  }
  else {
    FUN_ram_0002ed06(DAT_ram_01000010,1);
    log_printf("TheftProtection: Unknown message id 0x%x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b465a  add -0x8,sp
ram:000b465c  st.w lp,0x4[sp]
ram:000b4660  st.w r29,0x0[sp]
ram:000b4664  mov r6,r29
ram:000b4666  mov r29,r10
ram:000b4668  cmp 0x1,r10
ram:000b466a  bc 0x000b4674
ram:000b466c  be 0x000b469a
ram:000b466e  cmp 0x2,r10
ram:000b4670  be 0x000b46c0
ram:000b4672  br 0x000b46e6
ram:000b4674  LAB_ram_000b4674: movea 0xf5,r0,r6
ram:000b4678  mov 0x0,r7
ram:000b467a  mov 0x0,r8
ram:000b467c  jarl 0x0003a4e6,lp
ram:000b4680  movhi 0x100,r0,r6
ram:000b4684  ld.w 0x10[r6],r6
ram:000b4688  mov 0x8,r7
ram:000b468a  jarl 0x0002ed06,lp
ram:000b468e  mov 0xf0f24,r6
ram:000b4694  jarl 0x0002ed62,lp
ram:000b4698  br 0x000b4700
ram:000b469a  LAB_ram_000b469a: movea 0xf6,r0,r6
ram:000b469e  mov 0x0,r7
ram:000b46a0  mov 0x0,r8
ram:000b46a2  jarl 0x0003a4e6,lp
ram:000b46a6  movhi 0x100,r0,r6
ram:000b46aa  ld.w 0x10[r6],r6
ram:000b46ae  mov 0x8,r7
ram:000b46b0  jarl 0x0002ed06,lp
ram:000b46b4  mov 0xf0f48,r6
ram:000b46ba  jarl 0x0002ed62,lp
ram:000b46be  br 0x000b4700
ram:000b46c0  LAB_ram_000b46c0: movea 0xf7,r0,r6
ram:000b46c4  mov 0x0,r7
ram:000b46c6  mov 0x0,r8
ram:000b46c8  jarl 0x0003a4e6,lp
ram:000b46cc  movhi 0x100,r0,r6
ram:000b46d0  ld.w 0x10[r6],r6
ram:000b46d4  mov 0x8,r7
ram:000b46d6  jarl 0x0002ed06,lp
ram:000b46da  mov 0xf0f6c,r6
ram:000b46e0  jarl 0x0002ed62,lp
ram:000b46e4  br 0x000b4700
ram:000b46e6  LAB_ram_000b46e6: movhi 0x100,r0,r6
ram:000b46ea  ld.w 0x10[r6],r6
ram:000b46ee  mov 0x1,r7
ram:000b46f0  jarl 0x0002ed06,lp
ram:000b46f4  mov r29,r7
ram:000b46f6  mov 0xf0f94,r6
ram:000b46fc  jarl 0x0002ed62,lp
ram:000b4700  LAB_ram_000b4700: ld.w 0x4[sp],lp
ram:000b4704  ld.w 0x0[sp],r29
ram:000b4708  add 0x8,sp
ram:000b470a  jmp [lp]
*/
