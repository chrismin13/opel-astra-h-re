// FUN_ram_00051014 @ ram:00051014  (236 bytes)

bool FUN_ram_00051014(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_ram_0004fb22(param_1 + 0x15c14);
  if (((((param_2 & 1) == 0) && ((param_2 & 2) == 0)) && ((param_2 & 4) == 0)) ||
     ((((iVar2 = FUN_ram_00039cee(), iVar2 == 0 && (iVar2 = FUN_ram_00039b54(), iVar2 != 0x13)) &&
       (iVar2 = FUN_ram_00039b54(), iVar2 != 0xd)) || (iVar2 = FUN_ram_00039c46(), iVar2 == 0)))) {
LAB_ram_000510c2:
    if ((iVar1 == 0) || (iVar2 = FUN_ram_0004f806(param_1 + 0x15c14), iVar2 == 8)) {
      bVar3 = false;
    }
    else {
      bVar3 = ((ushort)param_2 & *(ushort *)(iVar1 + 0x186)) != 0;
    }
  }
  else {
    iVar2 = FUN_ram_000507bc(param_1,3,0x90,"Extern In",9);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_000507bc(param_1,3,0x90,"External In",0xb);
      if (iVar2 == 0) goto LAB_ram_000510c2;
    }
    FUN_ram_0002ed06(DAT_ram_0100d97c,2);
    log_printf("\'Extern(al) In\' - popup supressed!");
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00051014  addi -0x14,sp,sp
ram:00051018  st.w lp,0x10[sp]
ram:0005101c  st.w r27,0xc[sp]
ram:00051020  st.w r28,0x8[sp]
ram:00051024  st.w r29,0x4[sp]
ram:00051028  mov r6,r28
ram:0005102a  mov r7,r29
ram:0005102c  movhi 0x1,r28,r6
ram:00051030  movea 0x5c14,r6,r6
ram:00051034  jarl 0x0004fb22,lp
ram:00051038  mov r10,r27
ram:0005103a  andi 0x1,r29,r17
ram:0005103e  bne 0x0005104c
ram:00051040  andi 0x2,r29,r16
ram:00051044  bne 0x0005104c
ram:00051046  andi 0x4,r29,r15
ram:0005104a  be 0x000510c2
ram:0005104c  LAB_ram_0005104c: jarl 0x00039cee,lp
ram:00051050  cmp r0,r10
ram:00051052  bne 0x00051066
ram:00051054  jarl 0x00039b54,lp
ram:00051058  addi -0x13,r10,r0
ram:0005105c  be 0x00051066
ram:0005105e  jarl 0x00039b54,lp
ram:00051062  cmp 0xd,r10
ram:00051064  bne 0x000510c2
ram:00051066  LAB_ram_00051066: jarl 0x00039c46,lp
ram:0005106a  cmp r0,r10
ram:0005106c  be 0x000510c2
ram:0005106e  mov r28,r6
ram:00051070  mov 0x9,r14
ram:00051072  st.w r14,0x0[sp]
ram:00051076  mov 0x3,r7
ram:00051078  movea 0x90,r0,r8
ram:0005107c  mov 0xcdb18,r9
ram:00051082  jarl 0x000507bc,lp
ram:00051086  cmp r0,r10
ram:00051088  bne 0x000510a6
ram:0005108a  mov r28,r6
ram:0005108c  mov 0xb,r13
ram:0005108e  st.w r13,0x0[sp]
ram:00051092  mov 0x3,r7
ram:00051094  movea 0x90,r0,r8
ram:00051098  mov 0xcdb24,r9
ram:0005109e  jarl 0x000507bc,lp
ram:000510a2  cmp r0,r10
ram:000510a4  be 0x000510c2
ram:000510a6  LAB_ram_000510a6: movhi 0x101,r0,r6
ram:000510aa  ld.w -0x2684[r6],r6
ram:000510ae  mov 0x2,r7
ram:000510b0  jarl 0x0002ed06,lp
ram:000510b4  mov 0xcdc4c,r6
ram:000510ba  jarl 0x0002ed62,lp
ram:000510be  mov 0x1,r10
ram:000510c0  br 0x000510ea
ram:000510c2  LAB_ram_000510c2: cmp r0,r27
ram:000510c4  be 0x000510e8
ram:000510c6  movhi 0x1,r28,r6
ram:000510ca  movea 0x5c14,r6,r6
ram:000510ce  jarl 0x0004f806,lp
ram:000510d2  cmp 0x8,r10
ram:000510d4  be 0x000510e8
ram:000510d6  ld.h 0x186[r27],r12
ram:000510da  zxb r29
ram:000510dc  and r12,r29
ram:000510de  zxh r29
ram:000510e0  cmp r0,r29
ram:000510e2  setfne r10
ram:000510e6  br 0x000510ea
ram:000510e8  LAB_ram_000510e8: mov 0x0,r10
ram:000510ea  LAB_ram_000510ea: ld.w 0xc[sp],r27
ram:000510ee  ld.w 0x8[sp],r28
ram:000510f2  ld.w 0x4[sp],r29
ram:000510f6  ld.w 0x10[sp],lp
ram:000510fa  addi 0x14,sp,sp
ram:000510fe  jmp [lp]
*/
