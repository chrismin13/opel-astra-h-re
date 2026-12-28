// FUN_ram_0007e7d4 @ ram:0007e7d4  (234 bytes)

void FUN_ram_0007e7d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"TC-Inst:");
  FUN_ram_0008c466(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,0);
  FUN_ram_000bd96e(auStack_4c,"%2d.%01d%s",uStack_51,uStack_50,&DAT_ram_000d6994);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x14);
  FUN_ram_0008c312(param_2,"RC-Inst:");
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  FUN_ram_00081c22(uVar1,&uStack_51,&uStack_50,3);
  FUN_ram_0008c612(param_2,0);
  FUN_ram_000bd96e(auStack_4c,"%2d.%01d",uStack_51,uStack_50);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e7d4  addi -0x58,sp,sp
ram:0007e7d8  st.w lp,0x54[sp]
ram:0007e7dc  st.w r28,0x50[sp]
ram:0007e7e0  st.w r29,0x4c[sp]
ram:0007e7e4  mov r7,r29
ram:0007e7e6  movea 0xc,sp,r28
ram:0007e7ea  mov r29,r6
ram:0007e7ec  mov 0x0,r7
ram:0007e7ee  mov 0x0,r8
ram:0007e7f0  jarl 0x0008bf60,lp
ram:0007e7f4  mov r29,r6
ram:0007e7f6  mov 0xd6998,r7
ram:0007e7fc  jarl 0x0008c312,lp
ram:0007e800  mov r29,r6
ram:0007e802  mov 0x0,r7
ram:0007e804  mov 0xe,r8
ram:0007e806  jarl 0x0008c466,lp
ram:0007e80a  st.b r0,0x7[sp]
ram:0007e80e  st.w r0,0x8[sp]
ram:0007e812  jarl 0x00073590,lp
ram:0007e816  mov r10,r6
ram:0007e818  jarl 0x00074bfe,lp
ram:0007e81c  mov r10,r6
ram:0007e81e  movea 0x7,sp,r7
ram:0007e822  movea 0x8,sp,r8
ram:0007e826  mov 0x0,r9
ram:0007e828  jarl 0x00081c22,lp
ram:0007e82c  mov r28,r6
ram:0007e82e  ld.bu 0x7[sp],r17
ram:0007e832  mov r17,r8
ram:0007e834  ld.w 0x8[sp],r9
ram:0007e838  mov 0xd6994,r16
ram:0007e83e  st.w r16,0x0[sp]
ram:0007e842  mov 0xd69a4,r7
ram:0007e848  jarl 0x000bd96e,lp
ram:0007e84c  mov r29,r6
ram:0007e84e  mov r28,r7
ram:0007e850  jarl 0x0008c312,lp
ram:0007e854  mov r29,r6
ram:0007e856  mov 0x1,r7
ram:0007e858  movea 0x14,r0,r8
ram:0007e85c  jarl 0x0008c466,lp
ram:0007e860  mov r29,r6
ram:0007e862  mov 0xd69b0,r7
ram:0007e868  jarl 0x0008c312,lp
ram:0007e86c  jarl 0x00073590,lp
ram:0007e870  mov r10,r6
ram:0007e872  jarl 0x00074bfe,lp
ram:0007e876  mov r10,r6
ram:0007e878  movea 0x7,sp,r7
ram:0007e87c  movea 0x8,sp,r8
ram:0007e880  mov 0x3,r9
ram:0007e882  jarl 0x00081c22,lp
ram:0007e886  mov r29,r6
ram:0007e888  mov 0x0,r7
ram:0007e88a  jarl 0x0008c612,lp
ram:0007e88e  mov r28,r6
ram:0007e890  ld.bu 0x7[sp],r15
ram:0007e894  mov r15,r8
ram:0007e896  ld.w 0x8[sp],r9
ram:0007e89a  mov 0xd69bc,r7
ram:0007e8a0  jarl 0x000bd96e,lp
ram:0007e8a4  mov r29,r6
ram:0007e8a6  mov r28,r7
ram:0007e8a8  jarl 0x0008c312,lp
ram:0007e8ac  ld.w 0x54[sp],lp
ram:0007e8b0  ld.w 0x4c[sp],r29
ram:0007e8b4  ld.w 0x50[sp],r28
ram:0007e8b8  addi 0x58,sp,sp
ram:0007e8bc  jmp [lp]
*/
