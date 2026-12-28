// FUN_ram_0007e8be @ ram:0007e8be  (234 bytes)

void FUN_ram_0007e8be(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"TC-Time:");
  FUN_ram_0008c466(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,1);
  FUN_ram_000bd96e(auStack_4c,"%2d.%1d%.4s",uStack_51,uStack_50,&DAT_ram_000d69d0);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x14);
  FUN_ram_0008c312(param_2,"RC-Time:");
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,4);
  FUN_ram_000bd96e(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e8be  addi -0x58,sp,sp
ram:0007e8c2  st.w lp,0x54[sp]
ram:0007e8c6  st.w r28,0x50[sp]
ram:0007e8ca  st.w r29,0x4c[sp]
ram:0007e8ce  mov r7,r29
ram:0007e8d0  movea 0xc,sp,r28
ram:0007e8d4  mov r29,r6
ram:0007e8d6  mov 0x0,r7
ram:0007e8d8  mov 0x0,r8
ram:0007e8da  jarl 0x0008bf60,lp
ram:0007e8de  mov r29,r6
ram:0007e8e0  mov 0xd69e0,r7
ram:0007e8e6  jarl 0x0008c312,lp
ram:0007e8ea  mov r29,r6
ram:0007e8ec  mov 0x0,r7
ram:0007e8ee  mov 0xe,r8
ram:0007e8f0  jarl 0x0008c466,lp
ram:0007e8f4  st.b r0,0x7[sp]
ram:0007e8f8  st.w r0,0x8[sp]
ram:0007e8fc  jarl 0x00073590,lp
ram:0007e900  mov r10,r6
ram:0007e902  jarl 0x00074bfe,lp
ram:0007e906  mov r10,r6
ram:0007e908  movea 0x7,sp,r7
ram:0007e90c  movea 0x8,sp,r8
ram:0007e910  mov 0x1,r9
ram:0007e912  jarl 0x00081c22,lp
ram:0007e916  mov r28,r6
ram:0007e918  ld.bu 0x7[sp],r17
ram:0007e91c  mov r17,r8
ram:0007e91e  ld.w 0x8[sp],r9
ram:0007e922  mov 0xd69d0,r16
ram:0007e928  st.w r16,0x0[sp]
ram:0007e92c  mov 0xd69d4,r7
ram:0007e932  jarl 0x000bd96e,lp
ram:0007e936  mov r29,r6
ram:0007e938  mov r28,r7
ram:0007e93a  jarl 0x0008c312,lp
ram:0007e93e  mov r29,r6
ram:0007e940  mov 0x1,r7
ram:0007e942  movea 0x14,r0,r8
ram:0007e946  jarl 0x0008c466,lp
ram:0007e94a  mov r29,r6
ram:0007e94c  mov 0xd69ec,r7
ram:0007e952  jarl 0x0008c312,lp
ram:0007e956  jarl 0x00073590,lp
ram:0007e95a  mov r10,r6
ram:0007e95c  jarl 0x00074bfe,lp
ram:0007e960  mov r10,r6
ram:0007e962  movea 0x7,sp,r7
ram:0007e966  movea 0x8,sp,r8
ram:0007e96a  mov 0x4,r9
ram:0007e96c  jarl 0x00081c22,lp
ram:0007e970  mov r28,r6
ram:0007e972  ld.bu 0x7[sp],r15
ram:0007e976  mov r15,r8
ram:0007e978  ld.w 0x8[sp],r9
ram:0007e97c  mov 0xd69c8,r7
ram:0007e982  jarl 0x000bd96e,lp
ram:0007e986  mov r29,r6
ram:0007e988  mov 0x0,r7
ram:0007e98a  jarl 0x0008c612,lp
ram:0007e98e  mov r29,r6
ram:0007e990  mov r28,r7
ram:0007e992  jarl 0x0008c312,lp
ram:0007e996  ld.w 0x54[sp],lp
ram:0007e99a  ld.w 0x4c[sp],r29
ram:0007e99e  ld.w 0x50[sp],r28
ram:0007e9a2  addi 0x58,sp,sp
ram:0007e9a6  jmp [lp]
*/
