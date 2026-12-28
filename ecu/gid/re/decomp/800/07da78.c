// FUN_ram_0007da78 @ ram:0007da78  (144 bytes)

void FUN_ram_0007da78(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_50 = 0;
  uStack_4e = 0;
  FUN_ram_0007dece(param_1,&uStack_50,&uStack_4e);
  FUN_ram_000bcaae(auStack_4c,"%2d.%03d%s",uStack_50,uStack_4e,&DAT_ram_000d56e8);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Dist-RC:");
  FUN_ram_0008baa0(param_2,0,0x12);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007da78  addi -0x54,sp,sp
ram:0007da7c  st.w lp,0x50[sp]
ram:0007da80  st.w r28,0x4c[sp]
ram:0007da84  st.w r29,0x48[sp]
ram:0007da88  mov r6,r10
ram:0007da8a  mov r7,r29
ram:0007da8c  st.b r0,0x8[sp]
ram:0007da90  movea 0x8,sp,r28
ram:0007da94  st.h r0,0x4[sp]
ram:0007da98  st.h r0,0x6[sp]
ram:0007da9c  mov r10,r6
ram:0007da9e  movea 0x4,sp,r7
ram:0007daa2  movea 0x6,sp,r8
ram:0007daa6  jarl 0x0007dece,lp
ram:0007daaa  mov r28,r6
ram:0007daac  ld.hu 0x4[sp],r17
ram:0007dab0  mov r17,r8
ram:0007dab2  ld.hu 0x6[sp],r16
ram:0007dab6  mov r16,r9
ram:0007dab8  mov 0xd56e8,r15
ram:0007dabe  st.w r15,0x0[sp]
ram:0007dac2  mov 0xd56ec,r7
ram:0007dac8  jarl 0x000bcaae,lp
ram:0007dacc  mov r29,r6
ram:0007dace  mov 0x0,r7
ram:0007dad0  mov 0x0,r8
ram:0007dad2  jarl 0x0008b59a,lp
ram:0007dad6  mov r29,r6
ram:0007dad8  mov 0xd56f8,r7
ram:0007dade  jarl 0x0008b94c,lp
ram:0007dae2  mov r29,r6
ram:0007dae4  mov 0x0,r7
ram:0007dae6  movea 0x12,r0,r8
ram:0007daea  jarl 0x0008baa0,lp
ram:0007daee  mov r29,r6
ram:0007daf0  mov r28,r7
ram:0007daf2  jarl 0x0008b94c,lp
ram:0007daf6  ld.w 0x50[sp],lp
ram:0007dafa  ld.w 0x48[sp],r29
ram:0007dafe  ld.w 0x4c[sp],r28
ram:0007db02  addi 0x54,sp,sp
ram:0007db06  jmp [lp]
*/
