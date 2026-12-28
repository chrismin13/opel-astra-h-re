// FUN_ram_0002639c @ ram:0002639c  (98 bytes)

void FUN_ram_0002639c(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0xab,0,0);
  DAT_ram_010459df = DAT_ram_010459df | 10;
  return;
}


/* ---- disassembly ----
ram:0002639c  addi -0x14,sp,sp
ram:000263a0  st.w lp,0x10[sp]
ram:000263a4  movea 0x800,r0,r17
ram:000263a8  st.h r17,0x8[sp]
ram:000263ac  mov 0x8,r16
ram:000263ae  st.w r16,0x4[sp]
ram:000263b2  mov 0x9,r15
ram:000263b4  st.w r15,0xc[sp]
ram:000263b8  movea 0x0,sp,r7
ram:000263bc  movea 0xbf,r0,r6
ram:000263c0  movea 0x10,r0,r8
ram:000263c4  jarl 0x0003a4e6,lp
ram:000263c8  movea 0xab,r0,r6
ram:000263cc  mov 0x0,r7
ram:000263ce  mov 0x0,r8
ram:000263d0  jarl 0x0003a638,lp
ram:000263d4  mov 0x10459cd,r13
ram:000263da  addi 0x12,r13,r14
ram:000263de  mov r14,r12
ram:000263e0  set1 0x1,0x0[r12]
ram:000263e4  mov 0x10459cd,r10
ram:000263ea  addi 0x12,r10,r11
ram:000263ee  mov r11,r17
ram:000263f0  set1 0x3,0x0[r17]
ram:000263f4  ld.w 0x10[sp],lp
ram:000263f8  addi 0x14,sp,sp
ram:000263fc  jmp [lp]
*/
