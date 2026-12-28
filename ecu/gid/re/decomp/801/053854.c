// FUN_ram_00053854 @ ram:00053854  (72 bytes)

undefined *
FUN_ram_00053854(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_ram_0005ed6e(param_1,&DAT_ram_000fa760,DAT_ram_000facca,param_2,param_3,param_4);
  puVar2 = (undefined *)0x0;
  if (iVar1 != 0xffff) {
    puVar2 = (&PTR_PTR_ram_000fce34)[iVar1];
  }
  return puVar2;
}


/* ---- disassembly ----
ram:00053854  add -0xc,sp
ram:00053856  st.w lp,0x8[sp]
ram:0005385a  mov r8,r14
ram:0005385c  zxb r14
ram:0005385e  movhi 0x10,r0,r8
ram:00053862  ld.bu -0x5336[r8],r8
ram:00053866  st.w r14,0x0[sp]
ram:0005386a  mov r9,r13
ram:0005386c  zxb r13
ram:0005386e  st.w r13,0x4[sp]
ram:00053872  zxb r7
ram:00053874  mov r7,r9
ram:00053876  mov 0xfa760,r7
ram:0005387c  jarl 0x0005ed6e,lp
ram:00053880  mov r10,r11
ram:00053882  xori 0xffff,r11,r0
ram:00053886  mov 0x0,r10
ram:00053888  be 0x00053894
ram:0005388a  shl 0x2,r11
ram:0005388c  movhi 0x10,r11,r11
ram:00053890  ld.w -0x31cc[r11],r10
ram:00053894  LAB_ram_00053894: ld.w 0x8[sp],lp
ram:00053898  add 0xc,sp
ram:0005389a  jmp [lp]
*/
