// FUN_ram_00039206 @ ram:00039206  (46 bytes)

undefined4 FUN_ram_00039206(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 0x16);
  *(undefined2 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_ram_00039296(param_1,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:00039206  add -0x4,sp
ram:00039208  st.w lp,0x0[sp]
ram:0003920c  mov r6,r10
ram:0003920e  mov r7,r11
ram:00039210  st.h r0,0x18[r10]
ram:00039214  ld.hu 0x16[r10],r17
ram:00039218  st.h r17,0x1a[r10]
ram:0003921c  st.h r0,0x1c[r10]
ram:00039220  mov r10,r6
ram:00039222  mov r11,r7
ram:00039224  jarl 0x00039296,lp
ram:00039228  mov r10,r11
ram:0003922a  mov r11,r10
ram:0003922c  ld.w 0x0[sp],lp
ram:00039230  add 0x4,sp
ram:00039232  jmp [lp]
*/
