#ifndef Exception_H
#define Exception_H

class exception_error : public std::exception
{
public:
    exception_error(const std::string& message);

    const char* what() const noexcept override;
   
private:
    std::string message;    // сообщение об ошибке
};

#endif
