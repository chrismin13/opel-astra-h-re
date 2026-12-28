// FUN_ram_0007e9a8 @ ram:0007e9a8  (234 bytes)

void FUN_ram_0007e9a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"TC-Dist:");
  FUN_ram_0008c466(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,2);
  FUN_ram_000bd96e(auStack_4c,"%2d.%1d%s",uStack_51,uStack_50,&DAT_ram_000d6a00);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x14);
  FUN_ram_0008c312(param_2,"RC-Dist:");
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,5);
  FUN_ram_000bd96e(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e9a8  addi -0x58,sp,sp
ram:0007e9ac  st.w lp,0x54[sp]
ram:0007e9b0  st.w r28,0x50[sp]
ram:0007e9b4  st.w r29,0x4c[sp]
ram:0007e9b8  mov r7,r29
ram:0007e9ba  movea 0xc,sp,r28
ram:0007e9be  mov r29,r6
ram:0007e9c0  mov 0x0,r7
ram:0007e9c2  mov 0x0,r8
ram:0007e9c4  jarl 0x0008bf60,lp
ram:0007e9c8  mov r29,r6
ram:0007e9ca  mov 0xd6a10,r7
ram:0007e9d0  jarl 0x0008c312,lp
ram:0007e9d4  mov r29,r6
ram:0007e9d6  mov 0x0,r7
ram:0007e9d8  mov 0xe,r8
ram:0007e9da  jarl 0x0008c466,lp
ram:0007e9de  st.b r0,0x7[sp]
ram:0007e9e2  st.w r0,0x8[sp]
ram:0007e9e6  jarl 0x00073590,lp
ram:0007e9ea  mov r10,r6
ram:0007e9ec  jarl 0x00074bfe,lp
ram:0007e9f0  mov r10,r6
ram:0007e9f2  movea 0x7,sp,r7
ram:0007e9f6  movea 0x8,sp,r8
ram:0007e9fa  mov 0x2,r9
ram:0007e9fc  jarl 0x00081c22,lp
ram:0007ea00  mov r28,r6
ram:0007ea02  ld.bu 0x7[sp],r17
ram:0007ea06  mov r17,r8
ram:0007ea08  ld.w 0x8[sp],r9
ram:0007ea0c  mov 0xd6a00,r16
ram:0007ea12  st.w r16,0x0[sp]
ram:0007ea16  mov 0xd6a04,r7
ram:0007ea1c  jarl 0x000bd96e,lp
ram:0007ea20  mov r29,r6
ram:0007ea22  mov r28,r7
ram:0007ea24  jarl 0x0008c312,lp
ram:0007ea28  mov r29,r6
ram:0007ea2a  mov 0x1,r7
ram:0007ea2c  movea 0x14,r0,r8
ram:0007ea30  jarl 0x0008c466,lp
ram:0007ea34  mov r29,r6
ram:0007ea36  mov 0xd6a1c,r7
ram:0007ea3c  jarl 0x0008c312,lp
ram:0007ea40  jarl 0x00073590,lp
ram:0007ea44  mov r10,r6
ram:0007ea46  jarl 0x00074bfe,lp
ram:0007ea4a  mov r10,r6
ram:0007ea4c  movea 0x7,sp,r7
ram:0007ea50  movea 0x8,sp,r8
ram:0007ea54  mov 0x5,r9
ram:0007ea56  jarl 0x00081c22,lp
ram:0007ea5a  mov r28,r6
ram:0007ea5c  ld.bu 0x7[sp],r15
ram:0007ea60  mov r15,r8
ram:0007ea62  ld.w 0x8[sp],r9
ram:0007ea66  mov 0xd69f8,r7
ram:0007ea6c  jarl 0x000bd96e,lp
ram:0007ea70  mov r29,r6
ram:0007ea72  mov 0x0,r7
ram:0007ea74  jarl 0x0008c612,lp
ram:0007ea78  mov r29,r6
ram:0007ea7a  mov r28,r7
ram:0007ea7c  jarl 0x0008c312,lp
ram:0007ea80  ld.w 0x54[sp],lp
ram:0007ea84  ld.w 0x4c[sp],r29
ram:0007ea88  ld.w 0x50[sp],r28
ram:0007ea8c  addi 0x58,sp,sp
ram:0007ea90  jmp [lp]
*/
