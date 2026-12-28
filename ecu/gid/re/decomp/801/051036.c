// FUN_ram_00051036 @ ram:00051036  (236 bytes)

bool FUN_ram_00051036(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_ram_0004fb44(param_1 + 0x15c14);
  if (((((param_2 & 1) == 0) && ((param_2 & 2) == 0)) && ((param_2 & 4) == 0)) ||
     ((((iVar2 = FUN_ram_00039a4c(), iVar2 == 0 && (iVar2 = FUN_ram_000398b2(), iVar2 != 0x13)) &&
       (iVar2 = FUN_ram_000398b2(), iVar2 != 0xd)) || (iVar2 = FUN_ram_000399a4(), iVar2 == 0)))) {
LAB_ram_000510e4:
    if ((iVar1 == 0) || (iVar2 = FUN_ram_0004f828(param_1 + 0x15c14), iVar2 == 8)) {
      bVar3 = false;
    }
    else {
      bVar3 = ((ushort)param_2 & *(ushort *)(iVar1 + 0x186)) != 0;
    }
  }
  else {
    iVar2 = FUN_ram_000507de(param_1,3,0x90,"Extern In",9);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_000507de(param_1,3,0x90,"External In",0xb);
      if (iVar2 == 0) goto LAB_ram_000510e4;
    }
    FUN_ram_0002ea64(DAT_ram_0100d980,2);
    log_printf("\'Extern(al) In\' - popup supressed!");
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00051036  addi -0x14,sp,sp
ram:0005103a  st.w lp,0x10[sp]
ram:0005103e  st.w r27,0xc[sp]
ram:00051042  st.w r28,0x8[sp]
ram:00051046  st.w r29,0x4[sp]
ram:0005104a  mov r6,r28
ram:0005104c  mov r7,r29
ram:0005104e  movhi 0x1,r28,r6
ram:00051052  movea 0x5c14,r6,r6
ram:00051056  jarl 0x0004fb44,lp
ram:0005105a  mov r10,r27
ram:0005105c  andi 0x1,r29,r17
ram:00051060  bne 0x0005106e
ram:00051062  andi 0x2,r29,r16
ram:00051066  bne 0x0005106e
ram:00051068  andi 0x4,r29,r15
ram:0005106c  be 0x000510e4
ram:0005106e  LAB_ram_0005106e: jarl 0x00039a4c,lp
ram:00051072  cmp r0,r10
ram:00051074  bne 0x00051088
ram:00051076  jarl 0x000398b2,lp
ram:0005107a  addi -0x13,r10,r0
ram:0005107e  be 0x00051088
ram:00051080  jarl 0x000398b2,lp
ram:00051084  cmp 0xd,r10
ram:00051086  bne 0x000510e4
ram:00051088  LAB_ram_00051088: jarl 0x000399a4,lp
ram:0005108c  cmp r0,r10
ram:0005108e  be 0x000510e4
ram:00051090  mov r28,r6
ram:00051092  mov 0x9,r14
ram:00051094  st.w r14,0x0[sp]
ram:00051098  mov 0x3,r7
ram:0005109a  movea 0x90,r0,r8
ram:0005109e  mov 0xceb3c,r9
ram:000510a4  jarl 0x000507de,lp
ram:000510a8  cmp r0,r10
ram:000510aa  bne 0x000510c8
ram:000510ac  mov r28,r6
ram:000510ae  mov 0xb,r13
ram:000510b0  st.w r13,0x0[sp]
ram:000510b4  mov 0x3,r7
ram:000510b6  movea 0x90,r0,r8
ram:000510ba  mov 0xceb48,r9
ram:000510c0  jarl 0x000507de,lp
ram:000510c4  cmp r0,r10
ram:000510c6  be 0x000510e4
ram:000510c8  LAB_ram_000510c8: movhi 0x101,r0,r6
ram:000510cc  ld.w -0x2680[r6],r6
ram:000510d0  mov 0x2,r7
ram:000510d2  jarl 0x0002ea64,lp
ram:000510d6  mov 0xcec70,r6
ram:000510dc  jarl 0x0002eac0,lp
ram:000510e0  mov 0x1,r10
ram:000510e2  br 0x0005110c
ram:000510e4  LAB_ram_000510e4: cmp r0,r27
ram:000510e6  be 0x0005110a
ram:000510e8  movhi 0x1,r28,r6
ram:000510ec  movea 0x5c14,r6,r6
ram:000510f0  jarl 0x0004f828,lp
ram:000510f4  cmp 0x8,r10
ram:000510f6  be 0x0005110a
ram:000510f8  ld.h 0x186[r27],r12
ram:000510fc  zxb r29
ram:000510fe  and r12,r29
ram:00051100  zxh r29
ram:00051102  cmp r0,r29
ram:00051104  setfne r10
ram:00051108  br 0x0005110c
ram:0005110a  LAB_ram_0005110a: mov 0x0,r10
ram:0005110c  LAB_ram_0005110c: ld.w 0xc[sp],r27
ram:00051110  ld.w 0x8[sp],r28
ram:00051114  ld.w 0x4[sp],r29
ram:00051118  ld.w 0x10[sp],lp
ram:0005111c  addi 0x14,sp,sp
ram:00051120  jmp [lp]
*/
