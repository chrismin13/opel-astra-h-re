// FUN_ram_0001dba2 @ ram:0001dba2  (194 bytes)

void FUN_ram_0001dba2(void)

{
  uint uVar1;
  
  if ((DAT_ram_0100317c != '\0') &&
     (((uVar1 = FUN_ram_0001e42e(DAT_ram_01003189), DAT_ram_0100317d != '\0' ||
       (uVar1 != DAT_ram_0100316e)) && (DAT_ram_01003154 == 0)))) {
    DAT_ram_0100317d = '\0';
    DAT_ram_0100316e = (ushort)uVar1;
    DAT_ram_010031f9 = 0x82;
    DAT_ram_010031fa = (undefined1)(uVar1 >> 8);
    DAT_ram_010031fb = (undefined1)uVar1;
    DAT_ram_010031f8 = 3;
    FUN_ram_00040e1a();
    DAT_ram_0100316a = 10;
    DAT_ram_01003154 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0001dba2  add -0x4,sp
ram:0001dba4  st.w lp,0x0[sp]
ram:0001dba8  movhi 0x100,r0,r17
ram:0001dbac  ld.bu 0x317c[r17],r17
ram:0001dbb0  cmp r0,r17
ram:0001dbb2  be 0x0001dc5c
ram:0001dbb4  movhi 0x100,r0,r16
ram:0001dbb8  ld.bu 0x3189[r16],r16
ram:0001dbbc  mov r16,r6
ram:0001dbbe  jarl 0x0001e42e,lp
ram:0001dbc2  mov r10,r9
ram:0001dbc4  movhi 0x100,r0,r15
ram:0001dbc8  ld.bu 0x317d[r15],r15
ram:0001dbcc  cmp r0,r15
ram:0001dbce  bne 0x0001dbde
ram:0001dbd0  mov r9,r14
ram:0001dbd2  movhi 0x100,r0,r13
ram:0001dbd6  ld.hu 0x316e[r13],r13
ram:0001dbda  cmp r13,r14
ram:0001dbdc  be 0x0001dc5c
ram:0001dbde  LAB_ram_0001dbde: movhi 0x100,r0,r12
ram:0001dbe2  ld.w 0x3154[r12],r12
ram:0001dbe6  cmp r0,r12
ram:0001dbe8  bne 0x0001dc5c
ram:0001dbea  movhi 0x100,r0,r1
ram:0001dbee  st.b r0,0x317d[r1]
ram:0001dbf2  movhi 0x100,r0,r1
ram:0001dbf6  st.h r9,0x316e[r1]
ram:0001dbfa  movea 0x82,r0,r11
ram:0001dbfe  movhi 0x100,r0,r1
ram:0001dc02  st.b r11,0x31f9[r1]
ram:0001dc06  mov 0x10031f9,r17
ram:0001dc0c  addi 0x1,r17,r10
ram:0001dc10  mov r9,r16
ram:0001dc12  mov r16,r15
ram:0001dc14  sar 0x8,r15
ram:0001dc16  andi 0xff,r15,r14
ram:0001dc1a  mov r14,r13
ram:0001dc1c  zxb r13
ram:0001dc1e  st.b r13,0x0[r10]
ram:0001dc22  mov 0x10031f9,r11
ram:0001dc28  addi 0x2,r11,r12
ram:0001dc2c  mov r9,r10
ram:0001dc2e  andi 0xff,r10,r17
ram:0001dc32  mov r17,r16
ram:0001dc34  zxb r16
ram:0001dc36  st.b r16,0x0[r12]
ram:0001dc3a  mov 0x3,r15
ram:0001dc3c  movhi 0x100,r0,r1
ram:0001dc40  st.b r15,0x31f8[r1]
ram:0001dc44  jarl 0x00040e1a,lp
ram:0001dc48  mov 0xa,r14
ram:0001dc4a  movhi 0x100,r0,r1
ram:0001dc4e  st.h r14,0x316a[r1]
ram:0001dc52  mov 0x1,r13
ram:0001dc54  movhi 0x100,r0,r1
ram:0001dc58  st.w r13,0x3154[r1]
ram:0001dc5c  LAB_ram_0001dc5c: ld.w 0x0[sp],lp
ram:0001dc60  add 0x4,sp
ram:0001dc62  jmp [lp]
*/
