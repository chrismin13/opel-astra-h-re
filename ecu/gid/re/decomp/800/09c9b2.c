// FUN_ram_0009c9b2 @ ram:0009c9b2  (410 bytes)

uint FUN_ram_0009c9b2(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 1) {
    FUN_ram_0008b59a(param_1 + 0xcc,0,0);
    FUN_ram_0008b59a(param_1 + 0x1dc,0,0);
    FUN_ram_0008b59a(param_1 + 0x2ec,0,0);
    FUN_ram_0008b59a(param_1 + 0x3fc,0,0);
    FUN_ram_0008baa0(param_1 + 0xcc,1,10);
    FUN_ram_0008baa0(param_1 + 0x1dc,1,10);
    FUN_ram_0008baa0(param_1 + 0x2ec,1,10);
    FUN_ram_0008baa0(param_1 + 0x3fc,1,10);
    FUN_ram_0008b94c(param_1 + 0xcc,&DAT_ram_000d9f9e);
    FUN_ram_0008b94c(param_1 + 0x1dc,&DAT_ram_000d9f9e);
    FUN_ram_0008b94c(param_1 + 0x2ec,&DAT_ram_000d9f9e);
    FUN_ram_0008b94c(param_1 + 0x3fc,&DAT_ram_000d9f9e);
    uVar1 = FUN_ram_0009e864();
    iVar3 = FUN_ram_0009e940(uVar1);
    if (iVar3 == 0) {
      FUN_ram_0008b696(param_1 + 0xcc,0x7d);
      FUN_ram_0008b696(param_1 + 0x1dc,0x7e);
      FUN_ram_0008b696(param_1 + 0x2ec,0x7f);
    }
    else {
      FUN_ram_0008b696(param_1 + 0xcc,0x79);
      FUN_ram_0008b696(param_1 + 0x1dc,0x7a);
      FUN_ram_0008b696(param_1 + 0x2ec,0x7b);
      FUN_ram_0008b696(param_1 + 0x3fc,0x7c);
    }
  }
  uVar2 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar3 = FUN_ram_0008b416(param_1 + 0xbc,3,param_3,uVar2 + param_4);
    uVar2 = uVar2 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008b416(param_1 + 0xac,3,param_3,uVar2 + param_4);
    uVar2 = uVar2 + iVar3 & 0xffff;
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:0009c9b2  addi -0x18,sp,sp
ram:0009c9b6  st.w lp,0x14[sp]
ram:0009c9ba  st.w r25,0x10[sp]
ram:0009c9be  st.w r26,0xc[sp]
ram:0009c9c2  st.w r27,0x8[sp]
ram:0009c9c6  st.w r28,0x4[sp]
ram:0009c9ca  st.w r29,0x0[sp]
ram:0009c9ce  mov r6,r29
ram:0009c9d0  mov r7,r26
ram:0009c9d2  mov r8,r27
ram:0009c9d4  zxb r27
ram:0009c9d6  mov r9,r25
ram:0009c9d8  mov 0x0,r28
ram:0009c9da  cmp 0x1,r26
ram:0009c9dc  be 0x0009c9e2
ram:0009c9de  jr 0x0009cade
ram:0009c9e2  LAB_ram_0009c9e2: movea 0xcc,r29,r6
ram:0009c9e6  mov 0x0,r7
ram:0009c9e8  mov 0x0,r8
ram:0009c9ea  jarl 0x0008b59a,lp
ram:0009c9ee  movea 0x1dc,r29,r6
ram:0009c9f2  mov 0x0,r7
ram:0009c9f4  mov 0x0,r8
ram:0009c9f6  jarl 0x0008b59a,lp
ram:0009c9fa  movea 0x2ec,r29,r6
ram:0009c9fe  mov 0x0,r7
ram:0009ca00  mov 0x0,r8
ram:0009ca02  jarl 0x0008b59a,lp
ram:0009ca06  movea 0x3fc,r29,r6
ram:0009ca0a  mov 0x0,r7
ram:0009ca0c  mov 0x0,r8
ram:0009ca0e  jarl 0x0008b59a,lp
ram:0009ca12  movea 0xcc,r29,r6
ram:0009ca16  mov 0x1,r7
ram:0009ca18  mov 0xa,r8
ram:0009ca1a  jarl 0x0008baa0,lp
ram:0009ca1e  movea 0x1dc,r29,r6
ram:0009ca22  mov 0x1,r7
ram:0009ca24  mov 0xa,r8
ram:0009ca26  jarl 0x0008baa0,lp
ram:0009ca2a  movea 0x2ec,r29,r6
ram:0009ca2e  mov 0x1,r7
ram:0009ca30  mov 0xa,r8
ram:0009ca32  jarl 0x0008baa0,lp
ram:0009ca36  movea 0x3fc,r29,r6
ram:0009ca3a  mov 0x1,r7
ram:0009ca3c  mov 0xa,r8
ram:0009ca3e  jarl 0x0008baa0,lp
ram:0009ca42  movea 0xcc,r29,r6
ram:0009ca46  mov 0xd9f9e,r7
ram:0009ca4c  jarl 0x0008b94c,lp
ram:0009ca50  movea 0x1dc,r29,r6
ram:0009ca54  mov 0xd9f9e,r7
ram:0009ca5a  jarl 0x0008b94c,lp
ram:0009ca5e  movea 0x2ec,r29,r6
ram:0009ca62  mov 0xd9f9e,r7
ram:0009ca68  jarl 0x0008b94c,lp
ram:0009ca6c  movea 0x3fc,r29,r6
ram:0009ca70  mov 0xd9f9e,r7
ram:0009ca76  jarl 0x0008b94c,lp
ram:0009ca7a  jarl 0x0009e864,lp
ram:0009ca7e  mov r10,r6
ram:0009ca80  jarl 0x0009e940,lp
ram:0009ca84  cmp r0,r10
ram:0009ca86  be 0x0009caba
ram:0009ca88  movea 0xcc,r29,r6
ram:0009ca8c  movea 0x79,r0,r7
ram:0009ca90  jarl 0x0008b696,lp
ram:0009ca94  movea 0x1dc,r29,r6
ram:0009ca98  movea 0x7a,r0,r7
ram:0009ca9c  jarl 0x0008b696,lp
ram:0009caa0  movea 0x2ec,r29,r6
ram:0009caa4  movea 0x7b,r0,r7
ram:0009caa8  jarl 0x0008b696,lp
ram:0009caac  movea 0x3fc,r29,r6
ram:0009cab0  movea 0x7c,r0,r7
ram:0009cab4  jarl 0x0008b696,lp
ram:0009cab8  br 0x0009cade
ram:0009caba  LAB_ram_0009caba: movea 0xcc,r29,r6
ram:0009cabe  movea 0x7d,r0,r7
ram:0009cac2  jarl 0x0008b696,lp
ram:0009cac6  movea 0x1dc,r29,r6
ram:0009caca  movea 0x7e,r0,r7
ram:0009cace  jarl 0x0008b696,lp
ram:0009cad2  movea 0x2ec,r29,r6
ram:0009cad6  movea 0x7f,r0,r7
ram:0009cada  jarl 0x0008b696,lp
ram:0009cade  LAB_ram_0009cade: mov r29,r6
ram:0009cae0  mov r26,r7
ram:0009cae2  mov r27,r17
ram:0009cae4  mov r17,r8
ram:0009cae6  mov r25,r9
ram:0009cae8  jarl 0x0008e92c,lp
ram:0009caec  mov r10,r11
ram:0009caee  mov r11,r28
ram:0009caf0  cmp 0x3,r26
ram:0009caf2  bne 0x0009cb26
ram:0009caf4  movea 0xbc,r29,r6
ram:0009caf8  mov r27,r16
ram:0009cafa  mov r16,r8
ram:0009cafc  mov r28,r15
ram:0009cafe  add r25,r15
ram:0009cb00  mov r15,r9
ram:0009cb02  mov 0x3,r7
ram:0009cb04  jarl 0x0008b416,lp
ram:0009cb08  add r10,r28
ram:0009cb0a  zxh r28
ram:0009cb0c  movea 0xac,r29,r6
ram:0009cb10  mov r27,r14
ram:0009cb12  mov r14,r8
ram:0009cb14  mov r28,r13
ram:0009cb16  add r25,r13
ram:0009cb18  mov r13,r9
ram:0009cb1a  mov 0x3,r7
ram:0009cb1c  jarl 0x0008b416,lp
ram:0009cb20  mov r10,r11
ram:0009cb22  add r11,r28
ram:0009cb24  zxh r28
ram:0009cb26  LAB_ram_0009cb26: mov r28,r12
ram:0009cb28  mov r12,r11
ram:0009cb2a  zxh r11
ram:0009cb2c  mov r11,r10
ram:0009cb2e  ld.w 0x14[sp],lp
ram:0009cb32  ld.w 0x0[sp],r29
ram:0009cb36  ld.w 0x4[sp],r28
ram:0009cb3a  ld.w 0x8[sp],r27
ram:0009cb3e  ld.w 0xc[sp],r26
ram:0009cb42  ld.w 0x10[sp],r25
ram:0009cb46  addi 0x18,sp,sp
ram:0009cb4a  jmp [lp]
*/
