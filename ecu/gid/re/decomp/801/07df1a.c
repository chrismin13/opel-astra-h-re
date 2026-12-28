// FUN_ram_0007df1a @ ram:0007df1a  (144 bytes)

void FUN_ram_0007df1a(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_50 = 0;
  uStack_4e = 0;
  FUN_ram_0007e370(param_1,&uStack_50,&uStack_4e);
  FUN_ram_000bd96e(auStack_4c,"%2d.%03d%s",uStack_50,uStack_4e,&DAT_ram_000d6824);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Dist-RC:");
  FUN_ram_0008c466(param_2,0,0x12);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007df1a  addi -0x54,sp,sp
ram:0007df1e  st.w lp,0x50[sp]
ram:0007df22  st.w r28,0x4c[sp]
ram:0007df26  st.w r29,0x48[sp]
ram:0007df2a  mov r6,r10
ram:0007df2c  mov r7,r29
ram:0007df2e  st.b r0,0x8[sp]
ram:0007df32  movea 0x8,sp,r28
ram:0007df36  st.h r0,0x4[sp]
ram:0007df3a  st.h r0,0x6[sp]
ram:0007df3e  mov r10,r6
ram:0007df40  movea 0x4,sp,r7
ram:0007df44  movea 0x6,sp,r8
ram:0007df48  jarl 0x0007e370,lp
ram:0007df4c  mov r28,r6
ram:0007df4e  ld.hu 0x4[sp],r17
ram:0007df52  mov r17,r8
ram:0007df54  ld.hu 0x6[sp],r16
ram:0007df58  mov r16,r9
ram:0007df5a  mov 0xd6824,r15
ram:0007df60  st.w r15,0x0[sp]
ram:0007df64  mov 0xd6828,r7
ram:0007df6a  jarl 0x000bd96e,lp
ram:0007df6e  mov r29,r6
ram:0007df70  mov 0x0,r7
ram:0007df72  mov 0x0,r8
ram:0007df74  jarl 0x0008bf60,lp
ram:0007df78  mov r29,r6
ram:0007df7a  mov 0xd6834,r7
ram:0007df80  jarl 0x0008c312,lp
ram:0007df84  mov r29,r6
ram:0007df86  mov 0x0,r7
ram:0007df88  movea 0x12,r0,r8
ram:0007df8c  jarl 0x0008c466,lp
ram:0007df90  mov r29,r6
ram:0007df92  mov r28,r7
ram:0007df94  jarl 0x0008c312,lp
ram:0007df98  ld.w 0x50[sp],lp
ram:0007df9c  ld.w 0x48[sp],r29
ram:0007dfa0  ld.w 0x4c[sp],r28
ram:0007dfa4  addi 0x54,sp,sp
ram:0007dfa8  jmp [lp]
*/
