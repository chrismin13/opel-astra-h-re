// Pool_NewNaviPic @ ram:0004ae2e  (48 bytes)

int Pool_NewNaviPic(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x88;
    if (*(char *)(iVar1 + param_1 + 0x84) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x84) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004ae2e  mov 0x0,r10
ram:0004ae30  LAB_ram_0004ae30: mov r10,r11
ram:0004ae32  mul 0x88,r11,r0
ram:0004ae36  mov r11,r16
ram:0004ae38  add r6,r16
ram:0004ae3a  ld.bu 0x84[r16],r15
ram:0004ae3e  cmp r0,r15
ram:0004ae40  bne 0x0004ae52
ram:0004ae42  mov r11,r14
ram:0004ae44  add r6,r14
ram:0004ae46  mov 0x1,r13
ram:0004ae48  st.b r13,0x84[r14]
ram:0004ae4c  mov r11,r10
ram:0004ae4e  add r6,r10
ram:0004ae50  br 0x0004ae5c
ram:0004ae52  LAB_ram_0004ae52: add 0x1,r10
ram:0004ae54  zxh r10
ram:0004ae56  cmp 0x6,r10
ram:0004ae58  bc 0x0004ae30
ram:0004ae5a  mov 0x0,r10
ram:0004ae5c  LAB_ram_0004ae5c: jmp [lp]
*/
