// FUN_ram_00042ae6 @ ram:00042ae6  (134 bytes)

void FUN_ram_00042ae6(undefined1 param_1)

{
  int iVar1;
  char cStack_a;
  char cStack_9;
  
  FUN_ram_000273e0(&cStack_a,&cStack_9);
  if (cStack_9 != DAT_ram_010089c9) {
    DAT_ram_010089c6 = 0;
    DAT_ram_010089c9 = cStack_9;
  }
  DAT_ram_010089ca = cStack_a == '\0';
  iVar1 = FUN_ram_00042782();
  if (*(char *)(iVar1 + 0xb8) != '\0') {
    FUN_ram_0004285c();
    iVar1 = FUN_ram_00042782();
    FUN_ram_0004787c(iVar1 + 10,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00042ae6  add -0xc,sp
ram:00042ae8  st.w lp,0x8[sp]
ram:00042aec  st.w r29,0x4[sp]
ram:00042af0  mov r6,r29
ram:00042af2  zxb r29
ram:00042af4  movea 0x2,sp,r6
ram:00042af8  movea 0x3,sp,r7
ram:00042afc  jarl 0x000273e0,lp
ram:00042b00  ld.bu 0x3[sp],r17
ram:00042b04  movhi 0x101,r0,r16
ram:00042b08  ld.bu -0x7637[r16],r16
ram:00042b0c  cmp r16,r17
ram:00042b0e  be 0x00042b24
ram:00042b10  movhi 0x101,r0,r1
ram:00042b14  st.b r0,-0x763a[r1]
ram:00042b18  ld.bu 0x3[sp],r15
ram:00042b1c  movhi 0x101,r0,r1
ram:00042b20  st.b r15,-0x7637[r1]
ram:00042b24  LAB_ram_00042b24: ld.bu 0x2[sp],r14
ram:00042b28  cmp r0,r14
ram:00042b2a  bne 0x00042b38
ram:00042b2c  mov 0x1,r13
ram:00042b2e  movhi 0x101,r0,r1
ram:00042b32  st.b r13,-0x7636[r1]
ram:00042b36  br 0x00042b40
ram:00042b38  LAB_ram_00042b38: movhi 0x101,r0,r1
ram:00042b3c  st.b r0,-0x7636[r1]
ram:00042b40  LAB_ram_00042b40: jarl 0x00042782,lp
ram:00042b44  ld.bu 0xb8[r10],r10
ram:00042b48  cmp r0,r10
ram:00042b4a  be 0x00042b60
ram:00042b4c  jarl 0x0004285c,lp
ram:00042b50  jarl 0x00042782,lp
ram:00042b54  movea 0xa,r10,r6
ram:00042b58  mov r29,r12
ram:00042b5a  mov r12,r7
ram:00042b5c  jarl 0x0004787c,lp
ram:00042b60  LAB_ram_00042b60: ld.w 0x8[sp],lp
ram:00042b64  ld.w 0x4[sp],r29
ram:00042b68  add 0xc,sp
ram:00042b6a  jmp [lp]
*/
