// FUN_ram_0007d6d4 @ ram:0007d6d4  (148 bytes)

void FUN_ram_0007d6d4(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 auStack_4c [64];
  
  uStack_4e = 0;
  uStack_4d = 0;
  FUN_ram_00042f2c(0,&uStack_4e,&uStack_4d);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Input:");
  FUN_ram_0008baa0(param_2,0,0xd);
  FUN_ram_000bcaae(auStack_4c,"%2d.%01d%%",uStack_4e,uStack_4d);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0xe);
  FUN_ram_0008b94c(param_2,"U-Reference:");
  return;
}


/* ---- disassembly ----
ram:0007d6d4  addi -0x50,sp,sp
ram:0007d6d8  st.w lp,0x4c[sp]
ram:0007d6dc  st.w r28,0x48[sp]
ram:0007d6e0  st.w r29,0x44[sp]
ram:0007d6e4  mov r7,r29
ram:0007d6e6  st.b r0,0x2[sp]
ram:0007d6ea  st.b r0,0x3[sp]
ram:0007d6ee  movea 0x4,sp,r28
ram:0007d6f2  mov 0x0,r6
ram:0007d6f4  movea 0x2,sp,r7
ram:0007d6f8  movea 0x3,sp,r8
ram:0007d6fc  jarl 0x00042f2c,lp
ram:0007d700  mov r29,r6
ram:0007d702  mov 0x0,r7
ram:0007d704  mov 0x0,r8
ram:0007d706  jarl 0x0008b59a,lp
ram:0007d70a  mov r29,r6
ram:0007d70c  mov 0xd55b4,r7
ram:0007d712  jarl 0x0008b94c,lp
ram:0007d716  mov r29,r6
ram:0007d718  mov 0x0,r7
ram:0007d71a  mov 0xd,r8
ram:0007d71c  jarl 0x0008baa0,lp
ram:0007d720  mov r28,r6
ram:0007d722  ld.bu 0x2[sp],r17
ram:0007d726  mov r17,r8
ram:0007d728  ld.bu 0x3[sp],r16
ram:0007d72c  mov r16,r9
ram:0007d72e  mov 0xd55bc,r7
ram:0007d734  jarl 0x000bcaae,lp
ram:0007d738  mov r29,r6
ram:0007d73a  mov r28,r7
ram:0007d73c  jarl 0x0008b94c,lp
ram:0007d740  mov r29,r6
ram:0007d742  mov 0x1,r7
ram:0007d744  mov 0xe,r8
ram:0007d746  jarl 0x0008baa0,lp
ram:0007d74a  mov r29,r6
ram:0007d74c  mov 0xd55c8,r7
ram:0007d752  jarl 0x0008b94c,lp
ram:0007d756  ld.w 0x4c[sp],lp
ram:0007d75a  ld.w 0x44[sp],r29
ram:0007d75e  ld.w 0x48[sp],r28
ram:0007d762  addi 0x50,sp,sp
ram:0007d766  jmp [lp]
*/
