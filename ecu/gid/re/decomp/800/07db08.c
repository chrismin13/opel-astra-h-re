// FUN_ram_0007db08 @ ram:0007db08  (126 bytes)

void FUN_ram_0007db08(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_4e = 0;
  FUN_ram_0007df52(param_1,&uStack_4e);
  FUN_ram_000bcaae(auStack_4c,"%3d%s",uStack_4e,&DAT_ram_000d570c);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Speed:");
  FUN_ram_0008baa0(param_2,0,0x10);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007db08  addi -0x50,sp,sp
ram:0007db0c  st.w lp,0x4c[sp]
ram:0007db10  st.w r28,0x48[sp]
ram:0007db14  st.w r29,0x44[sp]
ram:0007db18  mov r6,r10
ram:0007db1a  mov r7,r29
ram:0007db1c  st.b r0,0x4[sp]
ram:0007db20  movea 0x4,sp,r28
ram:0007db24  st.h r0,0x2[sp]
ram:0007db28  mov r10,r6
ram:0007db2a  movea 0x2,sp,r7
ram:0007db2e  jarl 0x0007df52,lp
ram:0007db32  mov r28,r6
ram:0007db34  ld.hu 0x2[sp],r17
ram:0007db38  mov r17,r8
ram:0007db3a  mov 0xd5704,r7
ram:0007db40  mov 0xd570c,r9
ram:0007db46  jarl 0x000bcaae,lp
ram:0007db4a  mov r29,r6
ram:0007db4c  mov 0x0,r7
ram:0007db4e  mov 0x0,r8
ram:0007db50  jarl 0x0008b59a,lp
ram:0007db54  mov r29,r6
ram:0007db56  mov 0xd5714,r7
ram:0007db5c  jarl 0x0008b94c,lp
ram:0007db60  mov r29,r6
ram:0007db62  mov 0x0,r7
ram:0007db64  movea 0x10,r0,r8
ram:0007db68  jarl 0x0008baa0,lp
ram:0007db6c  mov r29,r6
ram:0007db6e  mov r28,r7
ram:0007db70  jarl 0x0008b94c,lp
ram:0007db74  ld.w 0x4c[sp],lp
ram:0007db78  ld.w 0x44[sp],r29
ram:0007db7c  ld.w 0x48[sp],r28
ram:0007db80  addi 0x50,sp,sp
ram:0007db84  jmp [lp]
*/
