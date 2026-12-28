// FUN_ram_000662da @ ram:000662da  (84 bytes)

void FUN_ram_000662da(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  uStack_f = 0xbf;
  iVar1 = FUN_ram_0005073e();
  uStack_e = *(undefined1 *)(iVar1 + 0x15f2c);
  local_10 = FUN_ram_0003da2a(&DAT_ram_010084f0);
  uStack_d = param_2;
  cs_post_message(0x79,&local_10,7);
  return;
}


/* ---- disassembly ----
ram:000662da  add -0x10,sp
ram:000662dc  st.w lp,0xc[sp]
ram:000662e0  st.w r29,0x8[sp]
ram:000662e4  mov r7,r29
ram:000662e6  movea 0xbf,r0,r17
ram:000662ea  st.b r17,0x1[sp]
ram:000662ee  jarl 0x0005073e,lp
ram:000662f2  movhi 0x1,r10,r10
ram:000662f6  movea 0x5c14,r10,r10
ram:000662fa  ld.bu 0x318[r10],r16
ram:000662fe  mov 0x10084f0,r6
ram:00066304  st.b r16,0x2[sp]
ram:00066308  jarl 0x0003da2a,lp
ram:0006630c  st.b r10,0x0[sp]
ram:00066310  st.b r29,0x3[sp]
ram:00066314  mov sp,r7
ram:00066316  movea 0x79,r0,r6
ram:0006631a  mov 0x7,r8
ram:0006631c  jarl 0x0003a4e6,lp
ram:00066320  ld.w 0xc[sp],lp
ram:00066324  ld.w 0x8[sp],r29
ram:00066328  addi 0x10,sp,sp
ram:0006632c  jmp [lp]
*/
