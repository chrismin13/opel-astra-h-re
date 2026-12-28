// FUN_ram_000bfbdc @ ram:000bfbdc  (144 bytes)

void FUN_ram_000bfbdc(void)

{
  int unaff_gp;
  
  *(byte *)(unaff_gp + 0x3d523) = *(byte *)(unaff_gp + 0x3d523) | 0x20;
  *(byte *)(unaff_gp + 0x3d533) = *(byte *)(unaff_gp + 0x3d533) | 0x40;
  *(ushort *)(unaff_gp + 0x3d530) = *(ushort *)(unaff_gp + 0x3d530) & 0xc000 | 1;
  *(byte *)(unaff_gp + 0x3d543) = *(byte *)(unaff_gp + 0x3d543) | 0x40;
  *(ushort *)(unaff_gp + 0x3d540) = *(ushort *)(unaff_gp + 0x3d540) & 0xc000 | 2;
  FUN_ram_000bd80a();
  FUN_ram_000bd80a(unaff_gp + 0x3d524);
  FUN_ram_000bd80a(unaff_gp + 0x3d534);
  return;
}


/* ---- disassembly ----
ram:000bfbdc  add -0x10,sp
ram:000bfbde  st.w lp,0xc[sp]
ram:000bfbe2  st.w r28,0x8[sp]
ram:000bfbe6  st.w r27,0x4[sp]
ram:000bfbea  st.w r29,0x0[sp]
ram:000bfbee  movhi 0x4,gp,r6
ram:000bfbf2  movea -0x2aec,r6,r6
ram:000bfbf6  ld.b 0xf[r6],r12
ram:000bfbfa  addi 0x8,sp,r28
ram:000bfbfe  ld.b 0x1f[r6],r10
ram:000bfc02  addi 0x10,r6,r29
ram:000bfc06  ori 0x20,r12,r12
ram:000bfc0a  st.b r12,0xf[r6]
ram:000bfc0e  ld.b 0x2f[r6],r8
ram:000bfc12  ld.h 0x1c[r6],r7
ram:000bfc16  ori 0x40,r10,r10
ram:000bfc1a  st.b r10,0x1f[r6]
ram:000bfc1e  movea -0x4000,r0,r13
ram:000bfc22  and r13,r7
ram:000bfc24  ori 0x1,r7,r7
ram:000bfc28  st.h r7,0x1c[r6]
ram:000bfc2c  ld.h 0x2c[r6],r7
ram:000bfc30  addi 0x20,r6,r27
ram:000bfc34  ori 0x40,r8,r8
ram:000bfc38  st.b r8,0x2f[r6]
ram:000bfc3c  and r13,r7
ram:000bfc3e  ori 0x2,r7,r7
ram:000bfc42  st.h r7,0x2c[r6]
ram:000bfc46  jarl 0x000bd80a,lp
ram:000bfc4a  mov r29,r6
ram:000bfc4c  jarl 0x000bd80a,lp
ram:000bfc50  mov r27,r6
ram:000bfc52  jarl 0x000bd80a,lp
ram:000bfc56  ld.w 0x4[sp],r27
ram:000bfc5a  ld.w 0x0[sp],r29
ram:000bfc5e  ld.w 0xc[sp],lp
ram:000bfc62  ld.w 0x8[sp],r28
ram:000bfc66  addi 0x10,sp,sp
ram:000bfc6a  jmp [lp]
*/
